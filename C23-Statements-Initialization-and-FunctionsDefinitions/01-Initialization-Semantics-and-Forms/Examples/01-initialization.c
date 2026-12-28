#include <stddef.h>
#include <stdio.h>
#include <uchar.h>

/* Static default zero-initialization (pointers null, numbers 0, padding 0) */
static int g_zero_int;
static void *g_zero_ptr;

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
static thread_local int tls_zero;
constexpr int CONST_VAL = 16;
constexpr int *CONST_NULL_PTR = nullptr;
#else
static _Thread_local int tls_zero;
#define CONST_VAL 16
#endif

struct inner {
    int a;
    int b;
};

struct outer {
    struct inner in;
    int arr[3];
};

union sample_u {
    int first;
    double second;
};

int main(void)
{
    /* C23 empty initializer {} for complete objects and VLAs */
    int scalar_expr = 5;
    int scalar_brace = {7};
    int empty_scalar = {};
    struct outer empty_struct = {};
    union sample_u empty_union = {};

    size_t n = 3;
#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    int vla[n] = {};
#else
    int vla[n];
    for (size_t i = 0; i < n; i++) {
        vla[i] = 0;
    }
#endif

    /* Sequential & unknown-size array initializers */
    int seq_arr[] = {10, 20, 30};

    /* String literal initializers (char, u8, u, U, L) */
    char s_ascii[] = "C23";
    char s_exact[3] = "ABC"; /* trailing '\0' omitted without error */
    unsigned char s_u8[] = u8"hi";
    char16_t s_u16[] = u"ok";
    char32_t s_u32[] = U"go";
    wchar_t s_wide[] = L"w";

    /* Designated initializers (including nested chains) & brace elision */
    struct outer desig = {
        .in.b = 99,
        .arr = {[2] = 42, [0] = 7}
    };
    struct outer elided = {1, 2, 3, 4, 5}; /* brace elision fills inner then arr */

    printf("static=%d ptr==nullptr:%d tls=%d CONST_VAL=%d\n",
           g_zero_int, g_zero_ptr == nullptr, tls_zero, CONST_VAL);
    printf("scalars: %d %d %d empty_struct.in.a=%d empty_union.first=%d vla[2]=%d\n",
           scalar_expr, scalar_brace, empty_scalar, empty_struct.in.a, empty_union.first, vla[2]);
    printf("seq_arr[1]=%d s_ascii=%s s_exact=%.3s\n", seq_arr[1], s_ascii, s_exact);
    printf("u8[0]=%u u16[0]=%u u32[0]=%u wide[0]=%d\n",
           (unsigned)s_u8[0], (unsigned)s_u16[0], (unsigned)s_u32[0], (int)s_wide[0]);
    printf("desig: in.b=%d arr[0]=%d arr[2]=%d | elided: in.b=%d arr[2]=%d\n",
           desig.in.b, desig.arr[0], desig.arr[2], elided.in.b, elided.arr[2]);
    puts("Note (C23): reading an uninitialized automatic unsigned char is now strictly UB.");
    return 0;
}

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

/* Incomplete struct declaration (completed below) */
struct node;

struct node {
    int id;
    struct node *next;
};

/* Aggregate types: arrays and structs (unions are NOT aggregates) */
struct pair {
    int a;
    double b;
};

union raw_word {
    uint32_t u;
    float f;
};

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
enum status : uint8_t {
    STATUS_OK = 0,
    STATUS_ERR = 1
};
#else
enum status {
    STATUS_OK = 0,
    STATUS_ERR = 1
};
#endif

static void demo_vla(size_t n)
{
    int vla[n]; /* Variably Modified (VM) type: block scope, no linkage */
    for (size_t i = 0; i < n; i++) {
        vla[i] = (int)i;
    }
    printf("VLA sizeof = %zu (runtime)\n", sizeof vla);
}

int main(void)
{
    /* Standard signed & unsigned integer types + bool */
    char ch = 'C';
    signed char sc = -1;
    unsigned char uc = 255;
    short sh = -2;
    unsigned short ush = 2;
    int i = -3;
    unsigned int ui = 3u;
    long l = -4L;
    unsigned long ul = 4UL;
    long long ll = -5LL;
    unsigned long long ull = 5ULL;
    bool b = true;
    (void)ch; (void)sc; (void)uc; (void)sh; (void)ush;
    (void)i; (void)ui; (void)l; (void)ul; (void)ll; (void)ull;

#if defined(__BITINT_MAXWIDTH__) && __BITINT_MAXWIDTH__ >= 12
    signed _BitInt(12) bi_s = -100;
    unsigned _BitInt(5) bi_u = 17u;
    printf("_BitInt(12)=%d _BitInt(5)=%u\n", (int)bi_s, (unsigned)bi_u);
#endif

    /* Binary, Complex & optional Decimal floating types */
    float f = 1.0f;
    double d = 2.0;
    long double ld = 3.0L;
    printf("bool=%d floats=(%.1f, %.1f, %.1Lf) enum_size=%zu\n",
           b, f, d, ld, sizeof(enum status));

#ifndef __STDC_NO_COMPLEX__
    double _Complex z = 1.0 + 2.0 * 1.0i;
    printf("_Complex size=%zu\n", sizeof z);
#endif

#ifdef __STDC_IEC_60559_DFP__
    _Decimal32 d32 = 1.25DF;
    _Decimal64 d64 = 12.5DD;
    _Decimal128 d128 = 125.0DL;
    printf("DFP sizes: %zu %zu %zu\n", sizeof d32, sizeof d64, sizeof d128);
#endif

    /* nullptr_t (distinct non-pointer scalar type) */
    nullptr_t np = nullptr;
    void *vp = np;
    printf("sizeof(nullptr_t)==sizeof(void*): %d, vp==nullptr: %d\n",
           sizeof(nullptr_t) == sizeof(void *), vp == nullptr);

    struct pair p = {.a = 1, .b = 2.5};
    union raw_word rw = {.u = 0x3F800000u};
    printf("pair.a=%d union.u=0x%x\n", p.a, rw.u);

    demo_vla(4);
    return 0;
}

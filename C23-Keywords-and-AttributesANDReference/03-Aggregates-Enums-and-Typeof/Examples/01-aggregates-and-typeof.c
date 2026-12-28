#include <stdint.h>
#include <stdio.h>

struct point {
    int x;
    int y;
};

union bits32 {
    uint32_t raw;
    unsigned char bytes[4];
};

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
enum color : uint8_t {
    COLOR_RED = 1,
    COLOR_GREEN = 2,
    COLOR_BLUE = 3
};
#else
enum color {
    COLOR_RED = 1,
    COLOR_GREEN = 2,
    COLOR_BLUE = 3
};
#endif

int main(void)
{
    struct point p = {.x = 10, .y = 20};
    union bits32 u = {.raw = 0x11223344u};
    enum color c = COLOR_GREEN;

    printf("point=(%d,%d) first_byte=0x%02x color=%u sizeof(enum)=%zu\n",
           p.x, p.y, u.bytes[0], (unsigned)c, sizeof c);

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    const int original = 99;
    typeof(original) same_const = 100;
    typeof_unqual(original) mutable_copy = same_const;
    mutable_copy += 1;
    printf("typeof=%d typeof_unqual=%d\n", same_const, mutable_copy);
#else
    puts("typeof / typeof_unqual require C23 mode");
#endif
    return 0;
}

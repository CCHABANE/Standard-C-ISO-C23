#include <stdio.h>
#include <string.h>
#include <uchar.h>
#include <wchar.h>

int main(void)
{
    char mb[16];
    mbstate_t st = {0};

    char16_t u16 = 0;
    printf("mbrtoc16=%zu\n", mbrtoc16(&u16, "A", 1, &st));
    memset(&st, 0, sizeof st);
    printf("c16rtomb=%zu\n", c16rtomb(mb, u16, &st));

    char32_t u32 = 0;
    memset(&st, 0, sizeof st);
    printf("mbrtoc32=%zu\n", mbrtoc32(&u32, "B", 1, &st));
    memset(&st, 0, sizeof st);
    printf("c32rtomb=%zu\n", c32rtomb(mb, u32, &st));

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    char8_t u8 = 0;
    memset(&st, 0, sizeof st);
    printf("mbrtoc8=%zu\n", mbrtoc8(&u8, "C", 1, &st));
    memset(&st, 0, sizeof st);
    printf("c8rtomb=%zu\n", c8rtomb(mb, u8, &st));
#endif
}

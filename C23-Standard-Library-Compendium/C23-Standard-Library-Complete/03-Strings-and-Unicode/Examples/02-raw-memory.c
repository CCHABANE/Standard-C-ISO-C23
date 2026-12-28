#include <stdio.h>
#include <string.h>

int main(void)
{
    int src[4] = {1, 2, 3, 4};
    int dst[4];
    memcpy(dst, src, sizeof src);
    printf("memcmp equal: %d\n", memcmp(src, dst, sizeof src) == 0);

    char s[] = "abcdef";
    memmove(s + 2, s, 4);
    puts(s);

    memset(s, '*', 3);
    puts(s);

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    char out[16];
    void *after = memccpy(out, "hello:world", ':', sizeof out);
    printf("memccpy stopped: %d\n", after != nullptr);

    char secret[16] = "top-secret";
    memset_explicit(secret, 0, sizeof secret);
    printf("memset_explicit cleared first byte: %d\n", secret[0] == 0);
#endif

    const char *p = memchr(s, 'c', sizeof s);
    if (p != nullptr) {
        printf("memchr found 'c' at %td\n", p - s);
    }
}

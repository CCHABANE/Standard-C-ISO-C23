#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

static int compare(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

static void goodbye(void) { puts("atexit: goodbye"); }
static void quick_bye(void) { puts("at_quick_exit registered"); }

int main(void)
{
    atexit(goodbye);
    at_quick_exit(quick_bye);

    char *end = nullptr;
    errno = 0;
    long v_l = strtol("42abc", &end, 10);
    long long v_ll = strtoll("-100000", &end, 10);
    unsigned long v_ul = strtoul("99", &end, 10);
    unsigned long long v_ull = strtoull("123456789", &end, 10);
    float v_f = strtof("1.5", &end);
    double v_d = strtod("2.75", &end);
    long double v_ld = strtold("3.25", &end);
    printf("%ld %lld %lu %llu %.1f %.2f %.2Lf (atoi=%d atol=%ld atoll=%lld atof=%.1f)\n",
           v_l, v_ll, v_ul, v_ull, v_f, v_d, v_ld, atoi("5"), atol("6"), atoll("7"), atof("8.5"));

#if defined(__STDC_VERSION_STDLIB_H__) && __STDC_VERSION_STDLIB_H__ >= 202311L
    char sbuf[32];
    strfromf(sbuf, sizeof sbuf, "%.4g", 2.71828f);
    printf("strfromf: %s\n", sbuf);
    strfromd(sbuf, sizeof sbuf, "%.4g", 3.14159);
    printf("strfromd: %s\n", sbuf);
    strfroml(sbuf, sizeof sbuf, "%.4g", 1.61803L);
    printf("strfroml: %s\n", sbuf);
#endif

    int data[] = {5, 2, 9, 1};
    qsort(data, 4, sizeof data[0], compare);
    int key = 5;
    int *found = bsearch(&key, data, 4, sizeof data[0], compare);
    if (found != nullptr) {
        printf("found 5 at index %td\n", found - data);
    }

    srand(23);
    printf("rand=%d (RAND_MAX=%d)\n", rand() % 100, RAND_MAX);
    printf("abs=%d labs=%ld llabs=%lld\n", abs(-5), labs(-6L), llabs(-7LL));
    div_t d = div(17, 5);
    ldiv_t ld = ldiv(17L, 5L);
    lldiv_t lld = lldiv(17LL, 5LL);
    printf("div=%d/%d ldiv=%ld/%ld lldiv=%lld/%lld\n",
           d.quot, d.rem, ld.quot, ld.rem, lld.quot, lld.rem);

    const char *path = getenv("PATH");
    printf("getenv PATH found: %d\n", path != nullptr);
    printf("shell available: %d\n", system(nullptr) != 0);

    wchar_t wc = 0;
    char mb[16];
    printf("mblen=%d\n", mblen("A", MB_CUR_MAX));
    if (mbtowc(&wc, "B", MB_CUR_MAX) > 0) {
        int len = wctomb(mb, wc);
        printf("wctomb len=%d\n", len);
    }
    wchar_t wcs[8];
    mbstowcs(wcs, "hi", 8);
    wcstombs(mb, wcs, sizeof mb);
    printf("roundtrip=%s\n", mb);

    /* Process termination APIs (guarded so the program finishes normally) */
    volatile int mode = 0;
    if (mode == 1) abort();
    if (mode == 2) quick_exit(EXIT_SUCCESS);
    if (mode == 3) _Exit(EXIT_SUCCESS);
    exit(EXIT_SUCCESS);
}

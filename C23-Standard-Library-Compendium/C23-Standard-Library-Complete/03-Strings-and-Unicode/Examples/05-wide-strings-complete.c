#include <stdio.h>
#include <string.h>
#include <time.h>
#include <wchar.h>
#include <wctype.h>

int main(void)
{
    wchar_t wbuf[64];
    swprintf(wbuf, 64, L"%ls %d", L"C23", 2024);

    wchar_t tag[16];
    int yr = 0;
    swscanf(wbuf, L"%15ls %d", tag, &yr);
    printf("swscanf year=%d\n", yr);

    wchar_t s1[64], s2[64];
    wcscpy(s1, L"hello");
    wcsncpy(s2, L"world!", 5);
    s2[5] = L'\0';
    wcscat(s1, L",");
    wcsncat(s1, s2, 5);
    printf("wcslen=%zu wcscmp=%d wcsncmp=%d wcscoll=%d\n",
           wcslen(s1), wcscmp(s1, L"hello,world"), wcsncmp(s1, L"hello", 5), wcscoll(s1, s2));

    wchar_t xkey[64];
    printf("wcsxfrm=%zu\n", wcsxfrm(xkey, L"abc", 64));
    printf("wcschr=%d wcsrchr=%d wcspbrk=%d wcsstr=%d wcsspn=%zu wcscspn=%zu\n",
           wcschr(s1, L',') != nullptr, wcsrchr(s1, L'l') != nullptr,
           wcspbrk(s1, L",!") != nullptr, wcsstr(s1, L"world") != nullptr,
           wcsspn(s1, L"helo"), wcscspn(s1, L","));

    wchar_t *ctx = nullptr;
    for (wchar_t *t = wcstok(s1, L",", &ctx); t != nullptr; t = wcstok(nullptr, L",", &ctx)) {
        printf("wcstok token len=%zu\n", wcslen(t));
    }

    wchar_t wa[4] = {L'a', L'b', L'c', L'd'}, wb[4];
    wmemcpy(wb, wa, 4);
    wmemmove(wb + 1, wb, 3);
    wmemset(wb, L'X', 1);
    printf("wmemcmp=%d wmemchr=%d\n", wmemcmp(wa, wb, 4), wmemchr(wb, L'b', 4) != nullptr);

    wchar_t *wend = nullptr;
    printf("wcstol=%ld wcstoll=%lld wcstoul=%lu wcstoull=%llu\n",
           wcstol(L"-12", &wend, 10), wcstoll(L"34", &wend, 10),
           wcstoul(L"56", &wend, 10), wcstoull(L"78", &wend, 10));
    printf("wcstof=%.1f wcstod=%.2f wcstold=%.2Lf\n",
           wcstof(L"1.5", &wend), wcstod(L"2.5", &wend), wcstold(L"3.5", &wend));

    time_t now = time(nullptr);
    struct tm *lt = localtime(&now);
    wchar_t wtime[64];
    if (lt != nullptr) {
        printf("wcsftime len=%zu\n", wcsftime(wtime, 64, L"%Y-%m-%d", lt));
    }

    wint_t wi = btowc('A');
    printf("btowc/wctob='%c'\n", wctob(wi));

    mbstate_t st = {0};
    wchar_t out_wc = 0;
    char out_mb[16];
    printf("mbrlen=%zu mbrtowc=%zu wcrtomb=%zu\n",
           mbrlen("Z", 1, &st), mbrtowc(&out_wc, "Z", 1, &st), wcrtomb(out_mb, L'Z', &st));

    const char *src_mbs = "hi";
    wchar_t dst_wcs[8];
    memset(&st, 0, sizeof st);
    printf("mbsrtowcs=%zu\n", mbsrtowcs(dst_wcs, &src_mbs, 8, &st));

    const wchar_t *src_wcs = L"hi";
    char dst_mbs[16];
    memset(&st, 0, sizeof st);
    printf("wcsrtombs=%zu\n", wcsrtombs(dst_mbs, &src_wcs, 16, &st));

    wctrans_t tr = wctrans("toupper");
    wctype_t ct = wctype("digit");
    printf("iswalpha=%d iswctype=%d towupper=%lc towlower=%lc towctrans=%lc\n",
           iswalpha(L'a'), iswctype(L'5', ct), towupper(L'a'), towlower(L'Z'), towctrans(L'b', tr));
}

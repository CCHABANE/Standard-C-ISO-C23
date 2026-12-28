#include <inttypes.h>
#include <stdio.h>
#include <wchar.h>

int main(void)
{
    int32_t small = -123456;
    uint64_t big = 1ULL << 40;
    int_least16_t least = -12;
    int_fast32_t fast = 99;
    uintptr_t addr = (uintptr_t)&small;

    printf("small = %" PRId32 " (%" PRIi32 ")\n", small, small);
    printf("big   = %" PRIu64 " (0x%" PRIx64 ", 0X%" PRIX64 ", o%" PRIo64 ")\n", big, big, big, big);
    printf("least = %" PRIdLEAST16 ", fast = %" PRIdFAST32 ", ptr = %" PRIuPTR "\n", least, fast, addr);

    int32_t parsed = 0;
    if (sscanf("-42", "%" SCNd32, &parsed) == 1) {
        printf("SCNd32 parsed = %" PRId32 "\n", parsed);
    }

    intmax_t s_val = strtoimax("-900", nullptr, 10);
    uintmax_t u_val = strtoumax("12345", nullptr, 10);
    imaxdiv_t d = imaxdiv(s_val, 7);
    printf("abs %" PRIdMAX ", quot %" PRIdMAX ", rem %" PRIdMAX ", u=%" PRIuMAX "\n",
           imaxabs(s_val), d.quot, d.rem, u_val);

    wchar_t *wend = nullptr;
    intmax_t ws = wcstoimax(L"-77", &wend, 10);
    uintmax_t wu = wcstoumax(L"88", &wend, 10);
    printf("wcstoimax=%" PRIdMAX ", wcstoumax=%" PRIuMAX "\n", ws, wu);
}

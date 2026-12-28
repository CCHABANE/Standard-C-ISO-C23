#include <stdio.h>
#include <uchar.h>

/* Phase 2: Line splicing (backslash immediately followed by newline) */
#define GREETING_PART     "Hello, "

/* Phase 4: _Pragma operator and preprocessing execution */
#define MSG_MACRO "C23!"

int main(void)
{
    /* Phase 1: UCN mapping (no trigraphs in C23) */
    /* Phase 3: Comments replaced with a single space */
    /* Phase 5: Execution charset conversion (char, char8_t, char16_t, char32_t, wchar_t) */
    const char *narrow = "A";
    const char16_t *u16 = u"A";
    const char32_t *u32 = U"A";
    const wchar_t *wide = L"A";

    /* Phase 6: Adjacent string literal concatenation */
    const char *combined = GREETING_PART "from " MSG_MACRO;

    _Pragma("GCC diagnostic push")
    _Pragma("GCC diagnostic pop")

    puts(combined);
    printf("charset sizes: char=%zu char16_t=%zu char32_t=%zu wchar_t=%zu\n",
           sizeof(*narrow), sizeof(*u16), sizeof(*u32), sizeof(*wide));
    printf("Phase 7 (parse/translate) & Phase 8 (link) completed at __LINE__=%d\n", __LINE__);
    return 0;
}

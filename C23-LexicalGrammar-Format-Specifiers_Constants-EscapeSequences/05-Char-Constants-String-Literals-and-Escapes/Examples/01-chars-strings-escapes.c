#include <stdio.h>
#include <uchar.h>

int main(void)
{
    /* All 5 encoding prefixes */
    int ch_plain = 'A';
    const char *s_plain = "plain " "concatenated";
    char16_t ch16 = u'B';
    const char16_t *s16 = u"UTF-16";
    char32_t ch32 = U'C';
    const char32_t *s32 = U"UTF-32";
    wchar_t chw = L'D';
    const wchar_t *sw = L"Wide";

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    unsigned char ch_u8 = u8'E';         /* C23: unsigned char */
    const unsigned char *s_u8 = u8"UTF-8";
    printf("u8 char=%u str=%s\n", (unsigned)ch_u8, (const char *)s_u8);
#else
    const char *s_u8 = u8"UTF-8";
    printf("u8 str=%s\n", s_u8);
#endif

    printf("plain=%c (%s) sizes: u=%zu U=%zu L=%zu\n",
           ch_plain, s_plain, sizeof(s16[0]), sizeof(s32[0]), sizeof(sw[0]));
    (void)ch16; (void)ch32; (void)chw;

    /* Complete escape sequences */
    const char *escapes =
        "quote=\' dquote=\" qmark=\? bslash=\\ "
        "alert=\a bs=\b ff=\f nl=\n cr=\r tab=\t vtab=\v "
        "oct=\101 hex=\x42 ucn4=\u0043 ucn8=\U00000044";
    puts(escapes);
    return 0;
}

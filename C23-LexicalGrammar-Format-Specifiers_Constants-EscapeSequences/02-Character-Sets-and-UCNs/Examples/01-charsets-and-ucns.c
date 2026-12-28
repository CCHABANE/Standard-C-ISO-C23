#include <stdio.h>
#include <uchar.h>

int main(void)
{
    /* Basic execution character set extra controls: \a, \b, \r, \0 */
    const char controls[] = {'\a', '\b', '\r', '\0'};
    printf("control byte values: %d, %d, %d, %d\n",
           (int)controls[0], (int)controls[1], (int)controls[2], (int)controls[3]);

    /* Universal Character Names (UCNs): \uXXXX and \UXXXXXXXX */
    const char *ucn_utf8_4 = "\u0041\u00E9";     /* 'A', 'é' */
    char32_t ucn_32 = U'\U0001F600';             /* U+1F600 */
    char16_t ucn_16 = u'\u03A9';                 /* Greek Omega U+03A9 */

    printf("ucn_utf8_4 = %s\n", ucn_utf8_4);
    printf("UCN code points: char16_t=U+%04X, char32_t=U+%08X\n",
           (unsigned)ucn_16, (unsigned)ucn_32);
    return 0;
}

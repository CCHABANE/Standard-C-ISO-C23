#include <ctype.h>
#include <locale.h>
#include <stdio.h>

int main(void)
{
    unsigned char c = 'A';
    printf("alnum=%d alpha=%d digit=%d xdigit=%d lower=%d upper=%d\n",
           isalnum(c), isalpha(c), isdigit(c), isxdigit(c), islower(c), isupper(c));
    printf("blank=%d space=%d cntrl=%d graph=%d print=%d punct=%d\n",
           isblank(' '), isspace('\n'), iscntrl('\0'), isgraph('!'), isprint(' '), ispunct('!'));
    printf("tolower=%c toupper=%c\n", tolower('A'), toupper('a'));

    setlocale(LC_ALL, "C");
    struct lconv *lc = localeconv();
    printf("decimal_point='%s'\n", lc->decimal_point);
}

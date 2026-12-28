#include <errno.h>
#include <stdio.h>

int main(void)
{
    putchar('C');
    putc('2', stdout);
    fputc('3', stdout);
    putchar('\n');

    puts("puts adds a newline");
    fputs("fputs does not", stdout);
    putchar('\n');

    int written = fprintf(stdout, "Value: %d (BUFSIZ=%d, EOF=%d)\n", 23, BUFSIZ, EOF);
    printf("Characters written: %d\n", written);
    fputs("This goes to stderr\n", stderr);

#ifdef _PRINTF_NAN_LEN_MAX
    printf("_PRINTF_NAN_LEN_MAX = %d\n", _PRINTF_NAN_LEN_MAX);
#endif

    errno = ERANGE;
    perror("Demo perror message");
    errno = 0;
}

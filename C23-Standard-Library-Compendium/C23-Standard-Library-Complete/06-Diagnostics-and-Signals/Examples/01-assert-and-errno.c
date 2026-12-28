#include <assert.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int items = 3;
    assert(items > 0);
    puts("Compile with -DNDEBUG to disable assert() completely.");

    errno = 0;
    long big = strtol("999999999999999999999999999", nullptr, 10);
    if (errno == ERANGE) {
        printf("ERANGE: %s (%ld)\n", strerror(errno), big);
    }
    printf("EDOM=%d ERANGE=%d EILSEQ=%d\n", EDOM, ERANGE, EILSEQ);
}

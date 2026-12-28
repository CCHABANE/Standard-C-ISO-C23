#include <stdio.h>
#include <time.h>

int main(void)
{
    time_t now = time(nullptr);
    struct tm *tm_info = localtime(&now);
    if (tm_info == nullptr) {
        return 1;
    }

    char buf[256] = {0};
    size_t n = strftime(buf, sizeof buf,
                        "%a %A | %b %B %h | %c | C=%C d=%d e=%e | D=%D F=%F | "
                        "g=%g G=%G | H=%H I=%I j=%j m=%m M=%M | p=%p r=%r R=%R | "
                        "S=%S T=%T | u=%u w=%w U=%U W=%W V=%V | x=%x X=%X | "
                        "y=%y Y=%Y | z=%z Z=%Z | %%\tOK\n",
                        tm_info);
    if (n > 0) {
        printf("strftime (%zu bytes):\n%s", n, buf);
    }
    return 0;
}

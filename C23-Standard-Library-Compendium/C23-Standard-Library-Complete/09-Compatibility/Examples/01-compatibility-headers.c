#include <iso646.h>
#include <stdio.h>
#include <stdlib.h>

[[noreturn]] static void finish(void)
{
    puts("done");
    exit(EXIT_SUCCESS);
}

int main(void)
{
    bool ready = true;
    alignas(16) char buffer[16] = {0};
    unsigned int a = 0b1100u, b = 0b1010u;

    if ((ready and not false) or (a not_eq b)) {
        printf("alignof(double) = %zu\n", alignof(double));
        printf("bitand=%u bitor=%u xor=%u compl_byte=%u\n",
               a bitand b, a bitor b, a xor b, (compl a) bitand 0xFu);
        a and_eq 0xFu;
        a or_eq 0u;
        a xor_eq 0u;
    }
    printf("buffer size = %zu, first = %d\n", sizeof buffer, buffer[0]);
    finish();
}

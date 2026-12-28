#include <limits.h>
#include <stdint.h>
#include <stdio.h>

int main(void)
{
    /* C23 mandatory two's complement: exact range [-2^(N-1), +2^(N-1)-1], no -0 */
    int32_t neg = -1;
    int32_t min_val = INT32_MIN;
    int32_t max_val = INT32_MAX;

    static_assert(sizeof(int32_t) * CHAR_BIT == 32, "exact 32-bit zero-padding guarantee");
    static_assert(sizeof(uint32_t) * CHAR_BIT == 32, "exact 32-bit unsigned guarantee");

    /* Inspect object representation via unsigned char array */
    const unsigned char *bytes = (const unsigned char *)&neg;
    printf("object representation of -1 (int32_t): ");
    for (size_t i = 0; i < sizeof neg; i++) {
        printf("%02X ", bytes[i]);
    }
    putchar('\n');

    printf("INT32_MIN=%d, INT32_MAX=%d, CHAR_BIT=%d\n", min_val, max_val, CHAR_BIT);
    puts("All bits of -1 are 0xFF under mandatory C23 two's complement.");
    puts("Note: reading a non-value (trap) representation via non-char lvalue is UB.");
    return 0;
}

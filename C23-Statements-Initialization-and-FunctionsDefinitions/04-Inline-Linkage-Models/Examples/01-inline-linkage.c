#include <stdio.h>

/* Model 1: static inline (internal linkage, self-contained in each TU) */
static inline int add_static_inline(int a, int b)
{
    return a + b;
}

/* Model 2 + Model 3 (single-file demo):
 * inline definition provides the body without exporting a symbol;
 * extern inline declaration emits the authoritative external definition.
 */
inline int add_ext_inline(int a, int b)
{
    return a + b;
}

extern inline int add_ext_inline(int a, int b);

int main(void)
{
    printf("static inline: %d\n", add_static_inline(3, 4));
    printf("extern inline: %d\n", add_ext_inline(5, 6));
    return 0;
}

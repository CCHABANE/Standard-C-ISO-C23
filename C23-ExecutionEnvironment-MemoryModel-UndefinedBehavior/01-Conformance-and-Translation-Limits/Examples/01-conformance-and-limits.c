#include <limits.h>
#include <stdio.h>

int main(void)
{
#ifdef __STDC_HOSTED__
    printf("__STDC_HOSTED__ = %d (%s environment)\n",
           __STDC_HOSTED__, __STDC_HOSTED__ ? "Hosted" : "Freestanding");
#endif
#ifdef __STDC_VERSION__
    printf("__STDC_VERSION__ = %ldL\n", __STDC_VERSION__);
#endif

    /* Observable behavior under the "as-if" rule: volatile access */
    volatile int hw_reg = 0x1A;
    int read_val = hw_reg;
    printf("volatile observable read = 0x%X\n", read_val);

    /* Minimum C23 translation limits (Clause 5.2.4.1) */
    puts("C23 min limits: 127 nesting, 63 internal chars, 31 external chars, "
         "4095 macros/ext-ids/line-len, 511 block-ids, 127 params, "
         "32767 obj bytes, 15 #include depth, 1023 switch cases/members/enums.");
    return 0;
}

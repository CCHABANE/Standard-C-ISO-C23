#include <stdio.h>

#define FEATURE_B 1

int main(void)
{
#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L && true && !false
    puts("C23 #if evaluated true/false keywords successfully");
#elif 0
    puts("Unreachable #elif");
#else
    puts("Pre-C23 fallback");
#endif

#ifdef FEATURE_A
    puts("FEATURE_A is defined");
#elifdef FEATURE_B
    puts("FEATURE_B matched via #elifdef");
#elifndef FEATURE_C
    puts("FEATURE_C missing matched via #elifndef");
#else
    puts("Fallback #else");
#endif

#ifndef FEATURE_MISSING
    puts("FEATURE_MISSING not defined (#ifndef)");
#endif

    return 0;
}

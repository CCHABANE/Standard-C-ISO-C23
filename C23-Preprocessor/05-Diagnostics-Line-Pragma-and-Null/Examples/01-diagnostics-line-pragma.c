#include <stdio.h>

#
/* Above line is a valid null directive (#) */

#if 0
#error "This fatal diagnostic is guarded so compilation succeeds"
#endif

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
#warning "Demo non-fatal C23 #warning directive"
#endif

#pragma GCC diagnostic push
#pragma GCC diagnostic pop

int main(void)
{
#line 500 "virtual_source.c"
    printf("After #line: __FILE__=%s, __LINE__=%d\n", __FILE__, __LINE__);
    return 0;
}

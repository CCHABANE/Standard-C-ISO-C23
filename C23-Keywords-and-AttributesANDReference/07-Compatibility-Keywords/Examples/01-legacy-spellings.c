#include <stdio.h>
#include <stdlib.h>

_Static_assert(sizeof(_Bool) == 1, "_Bool size check");
static _Thread_local int legacy_tls = 5;

_Noreturn static void legacy_exit(void)
{
    puts("exiting via _Noreturn function");
    exit(EXIT_SUCCESS);
}

int main(void)
{
    _Bool ready = 1;
    _Alignas(16) char buf[16] = {0};
    printf("ready=%d _Alignof(double)=%zu legacy_tls=%d buf[0]=%d\n",
           ready, _Alignof(double), legacy_tls, buf[0]);
    legacy_exit();
}

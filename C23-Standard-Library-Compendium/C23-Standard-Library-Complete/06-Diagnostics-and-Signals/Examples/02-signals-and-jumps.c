#include <setjmp.h>
#include <signal.h>
#include <stdio.h>

static volatile sig_atomic_t last_sig = 0;
static jmp_buf env;

static void handler(int sig) { last_sig = sig; }

[[noreturn]] static void fail(void) { longjmp(env, 1); }

int main(void)
{
    if (signal(SIGINT, handler) != SIG_ERR) {
        raise(SIGINT);
        printf("SIGINT caught: %d\n", last_sig == SIGINT);
    }
    signal(SIGINT, SIG_IGN);
    raise(SIGINT);
    signal(SIGINT, SIG_DFL);
    printf("signals: ABRT=%d FPE=%d ILL=%d SEGV=%d TERM=%d\n",
           SIGABRT, SIGFPE, SIGILL, SIGSEGV, SIGTERM);

    if (setjmp(env) == 0) {
        fail();
    } else {
        puts("recovered via setjmp/longjmp");
    }
}

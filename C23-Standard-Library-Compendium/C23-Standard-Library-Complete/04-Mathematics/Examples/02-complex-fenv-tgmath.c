#include <fenv.h>
#include <stdio.h>
#include <tgmath.h>

int main(void)
{
    double complex z = CMPLX(3.0, 4.0);
    printf("real=%.1f imag=%.1f cabs=%.1f carg=%.3f conj_imag=%.1f cproj=%.1f\n",
           creal(z), cimag(z), cabs(z), carg(z), cimag(conj(z)), creal(cproj(z)));
    printf("cexp=%.3f clog=%.3f cpow=%.3f csqrt=%.3f csin=%.3f ccos=%.3f ctan=%.3f\n",
           creal(cexp(z)), creal(clog(z)), creal(cpow(z, 2.0)),
           creal(csqrt(z)), creal(csin(z)), creal(ccos(z)), creal(ctan(z)));
    printf("casin=%.3f cacos=%.3f catan=%.3f csinh=%.3f ccosh=%.3f ctanh=%.3f\n",
           creal(casin(0.5)), creal(cacos(0.5)), creal(catan(0.5)),
           creal(csinh(0.5)), creal(ccosh(0.5)), creal(ctanh(0.5)));

    float f = 2.0f;
    printf("tgmath sizeof(sqrt(f)) = %zu\n", sizeof sqrt(f));

    fenv_t env;
    fexcept_t flag;
    fegetenv(&env);
    printf("round mode = %d (FE_TONEAREST=%d)\n", fegetround(), FE_TONEAREST);
    fesetround(FE_DOWNWARD);
    printf("after fesetround(FE_DOWNWARD) = %d\n", fegetround());
    fesetenv(&env);

    feclearexcept(FE_ALL_EXCEPT);
    feraiseexcept(FE_INEXACT);
    fegetexceptflag(&flag, FE_INEXACT);
    feholdexcept(&env);
    fesetexceptflag(&flag, FE_INEXACT);
    printf("FE_INEXACT set: %d\n", fetestexcept(FE_INEXACT) != 0);
    feupdateenv(&env);

#ifdef FE_DFL_MODE
    femode_t mode;
    fegetmode(&mode);
    fesetmode(&mode);
    puts("C23 fegetmode/fesetmode OK");
#endif
}

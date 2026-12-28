#include <stdio.h>

/* Object-like vs. Function-like macros (zero whitespace before '(') */
#define OBJ_MACRO 10
#define FN_MACRO(x) ((x) + 1)

/* Argument prescan vs. raw substitution */
#define RAW_VAL 42
#define STR_RAW(x) #x
#define STR_EXPAND(x) STR_RAW(x)

/* Self-referential macro suppression (blue-painting) */
#define SELF_REF (SELF_REF_VAL)
#define SELF_REF_VAL 77

/* Identical macro redefinition is permitted */
#define REDEF_OK 100
#define REDEF_OK 100

int main(void)
{
    int SELF_REF_VAL = 99; /* Demonstrates shadowing vs macro */
    (void)SELF_REF_VAL;

#if 0
    /* Skipped conditional group: still tokenized in Phases 1-3 */
    int never_compiled = 123;
#endif

    printf("OBJ_MACRO=%d FN_MACRO(5)=%d\n", OBJ_MACRO, FN_MACRO(5));
    printf("STR_RAW(RAW_VAL)=%s STR_EXPAND(RAW_VAL)=%s\n",
           STR_RAW(RAW_VAL), STR_EXPAND(RAW_VAL));
    printf("REDEF_OK=%d SELF_REF=%d\n", REDEF_OK, SELF_REF);
    return 0;
}

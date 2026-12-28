#include <stdio.h>

static int add(int a, int b)
{
    return a + b;
}

struct box {
    int value;
};

int main(void)
{
    /* Lvalues & Modifiable Lvalues */
    int x = 10;
    const int cx = 20;          /* non-modifiable lvalue */
    int arr[3] = {1, 2, 3};     /* array lvalue (non-modifiable) */
    int *p = &x;
    struct box b = {.value = 5};
    struct box *bp = &b;

    *p = 15;                    /* dereferenced pointer is modifiable lvalue */
    arr[1] = 22;                /* subscript is modifiable lvalue */
    b.value = 33;               /* direct member on lvalue */
    bp->value = 44;             /* indirect member */
    const char *str = "C23";    /* string literal is an lvalue */

    /* Lvalue conversion strips top-level const */
    int copy_from_const = cx;
    copy_from_const += 1;

    /* Function designator decays to function pointer except with & */
    int (*fp)(int, int) = add;
    int (*fp2)(int, int) = &add;
    int r1 = fp(2, 3);
    int r2 = (*fp2)(4, 5);

    printf("x=%d copy=%d arr[1]=%d bp->value=%d str=%s r1=%d r2=%d\n",
           x, copy_from_const, arr[1], bp->value, str, r1, r2);
    return 0;
}

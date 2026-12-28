#include <stdio.h>

static int side_effect(int *counter)
{
    (*counter)++;
    return 1;
}

int main(void)
{
    /* Short-circuit && and || */
    int calls = 0;
    int r_and = (0 && side_effect(&calls));
    int r_or = (1 || side_effect(&calls));
    printf("r_and=%d r_or=%d calls=%d (must be 0)\n", r_and, r_or, calls);

    /* Ternary conditional ?: */
    int score = 75;
    const char *status = (score >= 50) ? "pass" : "fail";
    printf("status=%s\n", status);

    /* Simple assignment + all 10 compound assignments */
    unsigned int v = 10u;
    v += 5u;   /* 15 */
    v -= 3u;   /* 12 */
    v *= 2u;   /* 24 */
    v /= 4u;   /* 6 */
    v %= 4u;   /* 2 */
    v <<= 2u;  /* 8 */
    v >>= 1u;  /* 4 */
    v &= 0xFu; /* 4 */
    v ^= 0x3u; /* 7 */
    v |= 0x8u; /* 15 */
    printf("after all compound assignments: v=%u\n", v);

    /* Comma operator: evaluates left, discards, sequence point, yields right */
    int c1 = 0, c2 = 0;
    int comma_res = (c1 = 10, c2 = c1 + 5, c2 * 2);
    printf("comma_res=%d (c1=%d, c2=%d)\n", comma_res, c1, c2);
    return 0;
}

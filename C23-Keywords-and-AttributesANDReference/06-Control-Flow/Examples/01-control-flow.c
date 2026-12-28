#include <stdio.h>

static int classify(int n)
{
    if (n < 0) {
        return -1;
    } else if (n == 0) {
        return 0;
    } else {
        switch (n) {
            case 1:
                return 10;
            default:
                return 20;
        }
    }
}

int main(void)
{
    int sum = 0;
    for (int i = 0; i < 6; i++) {
        if (i == 2) {
            continue;
        }
        if (i == 5) {
            break;
        }
        sum += i;
    }

    int w = 0;
    while (w < 2) {
        w++;
    }

    int d = 0;
    do {
        d++;
    } while (d < 1);

    if (sum > 0) {
        goto done;
    }

done:
    printf("classify(1)=%d sum=%d w=%d d=%d\n", classify(1), sum, w, d);
    return 0;
}

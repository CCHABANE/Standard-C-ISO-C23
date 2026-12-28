#include <stdint.h>
#include <stdio.h>

int main(void)
{
    char buf[64];
    int n = 42;

    sprintf(buf, "sprintf: %d", n);
    puts(buf);

    int needed = snprintf(buf, sizeof buf, "snprintf: %d, hex=%x", n, n);
    if (needed >= 0 && (size_t)needed < sizeof buf) {
        puts(buf);
    }

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    int32_t w32 = 42;
    printf("C23 binary %%b: %b\n", n);
    printf("C23 width  %%w32d: %w32d\n", w32);
#endif

    int age = 0;
    double grade = 0.0;
    if (sscanf("21 17.5", "%d %lf", &age, &grade) == 2) {
        printf("sscanf -> age=%d, grade=%.2f\n", age, grade);
    }

    printf("Enter an integer for scanf (or Ctrl+D to skip): ");
    int s_in = 0;
    if (scanf("%d", &s_in) == 1) {
        printf("scanf read: %d\n", s_in);
    }

    printf("Enter an integer for fscanf(stdin, ...): ");
    int fs_in = 0;
    if (fscanf(stdin, "%d", &fs_in) == 1) {
        printf("fscanf read: %d\n", fs_in);
    }
}

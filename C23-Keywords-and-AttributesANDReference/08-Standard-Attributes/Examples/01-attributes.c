#include <stdio.h>
#include <stdlib.h>

[[deprecated("use add_v2 instead")]]
static int add_v1(int a, int b)
{
    return a + b;
}

[[nodiscard("check the computed result")]]
[[unsequenced]]
static int add_v2(int a, int b)
{
    return a + b;
}

[[reproducible]]
static int read_and_double(const int *p)
{
    return (*p) * 2;
}

[[noreturn]]
static void stop_program(void)
{
    puts("stopped via [[noreturn]]");
    exit(EXIT_SUCCESS);
}

int main([[maybe_unused]] int argc, [[maybe_unused]] char **argv)
{
    [[__maybe_unused__]] int debug_note = 123;
    int val = 5;
    int out = add_v2(val, 7);
    int doubled = read_and_double(&val);

    int mode = 1;
    switch (mode) {
        case 1:
            puts("case 1 falling through");
            [[fallthrough]];
        case 2:
            puts("case 2 reached");
            break;
        default:
            break;
    }

    printf("add_v2=%d doubled=%d\n", out, doubled);
    (void)add_v1(0, 0);
    stop_program();
}

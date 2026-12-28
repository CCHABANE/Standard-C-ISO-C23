#include <stdarg.h>
#include <stdio.h>

static int my_vprintf(const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int r = vprintf(fmt, args);
    va_end(args);
    return r;
}

static int my_vfprintf(FILE *stream, const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int r = vfprintf(stream, fmt, args);
    va_end(args);
    return r;
}

static int my_vsnprintf(char *buf, size_t n, const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int r = vsnprintf(buf, n, fmt, args);
    va_end(args);
    return r;
}

static int my_vsprintf(char *buf, const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int r = vsprintf(buf, fmt, args);
    va_end(args);
    return r;
}

static int my_vscanf(const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int r = vscanf(fmt, args);
    va_end(args);
    return r;
}

static int my_vfscanf(FILE *stream, const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int r = vfscanf(stream, fmt, args);
    va_end(args);
    return r;
}

static int my_vsscanf(const char *src, const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    int r = vsscanf(src, fmt, args);
    va_end(args);
    return r;
}

int main(void)
{
    my_vprintf("vprintf: %s %d\n", "C23", 2024);
    my_vfprintf(stderr, "vfprintf to stderr: %.2f\n", 3.14);

    char out[64];
    my_vsprintf(out, "vsprintf: %d", 10);
    puts(out);
    my_vsnprintf(out, sizeof out, "vsnprintf: %d + %d = %d", 2, 3, 5);
    puts(out);

    int a = 0, b = 0;
    if (my_vsscanf("7 14", "%d %d", &a, &b) == 2) {
        printf("vsscanf: a=%d, b=%d\n", a, b);
    }

    printf("Enter an int for vscanf (or Ctrl+D): ");
    if (my_vscanf("%d", &a) == 1) {
        printf("vscanf read %d\n", a);
    }
    printf("Enter an int for vfscanf(stdin, ...) (or Ctrl+D): ");
    if (my_vfscanf(stdin, "%d", &b) == 1) {
        printf("vfscanf read %d\n", b);
    }
}

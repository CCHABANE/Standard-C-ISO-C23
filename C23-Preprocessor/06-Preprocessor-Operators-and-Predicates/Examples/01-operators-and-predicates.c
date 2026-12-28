#include <stdio.h>

#define STRINGIZE(x) #x
#define PASTE(a, b) a ## b
#define EMIT_VALUES(tag, ...) printf("%s" __VA_OPT__(": %d") "\n", tag __VA_OPT__(,) __VA_ARGS__)
#define DO_PRAGMA(s) _Pragma(s)

int main(void)
{
#if defined(STRINGIZE) && defined(PASTE)
    int PASTE(var_, 1) = 123;
    printf("STRINGIZE(hello) = %s, var_1 = %d\n", STRINGIZE(hello), var_1);
#endif

    EMIT_VALUES("only_tag");
    EMIT_VALUES("with_arg", 77);
    DO_PRAGMA("GCC diagnostic push")
    DO_PRAGMA("GCC diagnostic pop")

#if __has_include(<stdint.h>)
    puts("__has_include(<stdint.h>) == 1");
#endif

#if defined(__has_c_attribute)
    #if __has_c_attribute(nodiscard)
        printf("__has_c_attribute(nodiscard) = %ldL\n", (long)__has_c_attribute(nodiscard));
    #endif
#endif

#if defined(__has_embed)
    printf("__has_embed("missing.bin") = %d\n", __has_embed("missing.bin"));
#endif
    return 0;
}

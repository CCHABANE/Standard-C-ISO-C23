#include <stdio.h>
#include "local_helper.h"

#define COMPUTED_HEADER <stdint.h>
#include COMPUTED_HEADER

int main(void)
{
    printf("helper_magic() = %d, UINT8_MAX = %u\n", helper_magic(), (unsigned)UINT8_MAX);

#if defined(__has_embed)
    #if __has_embed("sample.bin") == __STDC_EMBED_FOUND__
        static const unsigned char limited_bytes[] = {
            #embed "sample.bin" limit(3) prefix(0xAA,) suffix(,0x55)
        };
        printf("embedded bytes (with limit/prefix/suffix): ");
        for (size_t i = 0; i < sizeof limited_bytes; i++) {
            printf("0x%02X ", limited_bytes[i]);
        }
        putchar('\n');
    #endif

    #if __has_embed("empty.bin") == __STDC_EMBED_EMPTY__
        static const unsigned char empty_fallback[] = {
            #embed "empty.bin" if_empty(0x00)
        };
        printf("empty.bin fallback via if_empty: 0x%02X\n", empty_fallback[0]);
    #endif
#else
    puts("#embed / __has_embed not supported by this compiler version (guarded safely).");
#endif
    return 0;
}

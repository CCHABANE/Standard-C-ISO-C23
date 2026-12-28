#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char buf[64];
    strcpy(buf, "hello");
    strncpy(buf + 5, " world", 6);
    buf[11] = '\0';
    strcat(buf, "!");
    strncat(buf, " C23", 4);
    printf("buf='%s' len=%zu\n", buf, strlen(buf));

#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    printf("strnlen(buf, 5) = %zu\n", strnlen(buf, 5));
#endif

    char *copy = strdup(buf);
#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 202311L
    char *part = strndup(buf, 5);
    if (part != nullptr) {
        printf("strndup='%s'\n", part);
        free(part);
    }
#endif
    if (copy != nullptr) {
        printf("strcmp=%d strncmp=%d strcoll=%d\n",
               strcmp(copy, buf), strncmp(copy, "hello", 5), strcoll("a", "b"));
        char key[32];
        printf("strxfrm len=%zu\n", strxfrm(key, "abc", sizeof key));
        printf("strchr='%s' strrchr='%s' strstr='%s'\n",
               strchr(copy, 'o'), strrchr(copy, 'l'), strstr(copy, "world"));
        printf("strspn=%zu strcspn=%zu strpbrk='%s'\n",
               strspn(copy, "hel"), strcspn(copy, " "), strpbrk(copy, "w!"));
        for (char *t = strtok(copy, " !"); t != nullptr; t = strtok(nullptr, " !")) {
            printf("tok: %s\n", t);
        }
        free(copy);
    }
    printf("strerror(0) = %s\n", strerror(0));
}

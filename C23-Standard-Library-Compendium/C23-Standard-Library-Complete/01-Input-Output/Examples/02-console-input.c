#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[32];
    printf("Name: ");
    if (fgets(name, sizeof name, stdin) == nullptr) {
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';
    printf("Hello, %s\n", name);

    printf("Type a character: ");
    int c = fgetc(stdin);
    if (c != EOF) {
        ungetc(c, stdin);
        int again = getc(stdin);
        printf("Read via ungetc/getc: %c\n", again);
        int next = getchar();
        (void)next;
    }
}

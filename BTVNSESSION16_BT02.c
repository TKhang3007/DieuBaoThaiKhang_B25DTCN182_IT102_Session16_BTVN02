#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[] = "Hello, World!";

    int do_dai = strlen(chuoi);

    for (int i = 0; i < do_dai; i++) {
        printf("%c ", chuoi[i]);
    }

    printf("\n");

    return 0;
}

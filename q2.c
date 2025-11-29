#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int len;

    str = (char*) malloc(100 * sizeof(char));

    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a line of text: ");
    fgets(str, 100, stdin);

    len = strlen(str);

    printf("Reversed string: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    free(str);
    return 0;
}

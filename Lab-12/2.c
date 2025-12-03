#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int size, i;

    printf("Enter max size of string: ");
    scanf("%d", &size);
    getchar(); 

    str = (char*) malloc(size * sizeof(char));

    printf("Enter a string: ");
    fgets(str, size, stdin);

    printf("Reversed: ");
    for(i = strlen(str) - 1; i >= 0; i--)
        printf("%c", str[i]);

    free(str);
    return 0;
}

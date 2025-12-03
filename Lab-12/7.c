#include <stdio.h>
#include <string.h>

char low(char c) {
    if(c >= 'A' && c <= 'Z') return c + 32;
    return c;
}

int pal(char s[], int l, int r) {
    if(l >= r) return 1;
    if(low(s[l]) != low(s[r])) return 0;
    return pal(s, l+1, r-1);
}

int main() {
    char s[100];
    printf("Enter string: ");
    scanf("%s", s);

    if(pal(s, 0, strlen(s)-1))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}


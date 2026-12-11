#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char *p;
    printf("Nhap chuoi: ");
    fgets(s, 200, stdin);
    s[strcspn(s, "\n")] = '\0';

    for (p = s; *p != '\0'; p++) {
        if (*p == ' ') printf("\n");
        else printf("%c", *p);
    }
    
}

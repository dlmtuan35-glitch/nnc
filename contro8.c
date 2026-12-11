#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char *p;
    int dem = 0;
    printf("Nhap chuoi: ");
    fgets(s, 200, stdin);
    s[strcspn(s, "\n")] = '\0';

    for (p = s; *p != '\0' && *(p + 1) != '\0'; p++)
        if (*p == 't' && *(p + 1) == 'h') dem++;

    printf("So lan 'th': %d", dem);
    
}

#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char *dau, *cuoi, t;
    printf("Nhap chuoi: ");
    fgets(s, 200, stdin);
    s[strcspn(s, "\n")] = '\0';

    dau = s;
    cuoi = s + strlen(s) - 1;
    while (dau < cuoi) {
        t = *dau;
        *dau = *cuoi;
        *cuoi = t;
        dau++;
        cuoi--;
    }
    printf("%s", s);
    return 0;
}

#include <stdio.h>
#include <string.h>

void titleCase(char *s) {
    int dauTu = 1;
    for (; *s != '\0'; s++) {
        if (*s == ' ') {
            dauTu = 1;
        } else if (dauTu == 1) {
            if (*s >= 'a' && *s <= 'z') *s = *s - 32;
            dauTu = 0;
        } else {
            if (*s >= 'A' && *s <= 'Z') *s = *s + 32;
        }
    }
}

int main() {
    char s[200];
    printf("Nhap chuoi: ");
    fgets(s, 200, stdin);
    s[strcspn(s, "\n")] = '\0';
    titleCase(s);
    printf("%s", s);
    return 0;
}

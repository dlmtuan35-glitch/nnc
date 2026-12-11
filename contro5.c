#include <stdio.h>
#include <string.h>

void chuThuong(char *s) {
    for (; *s != '\0'; s++)
        if (*s >= 'A' && *s <= 'Z') *s = *s + 32;
}

void chuHoa(char *s) {
    for (; *s != '\0'; s++)
        if (*s >= 'a' && *s <= 'z') *s = *s - 32;
}

int main() {
    char s[200], t[200];
    printf("Nhap chuoi: ");
    fgets(s, 200, stdin);
    s[strcspn(s, "\n")] = '\0';
    strcpy(t, s);
    chuThuong(s);
    chuHoa(t);
    printf("Thuong: %s\nHOA: %s", s, t);
    return 0;
}

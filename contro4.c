#include <stdio.h>
#include <string.h>

void catKhoangTrang(char *s) {
    char *doc = s, *ghi = s;
    while (*doc == ' ') doc++;
    while (*doc != '\0') {
        if (*doc != ' ' || (ghi > s && *(ghi - 1) != ' ')) {
            *ghi = *doc;
            ghi++;
        }
        doc++;
    }
    if (ghi > s && *(ghi - 1) == ' ') ghi--;
    *ghi = '\0';
}

int main() {
    char s[200];
    printf("Nhap chuoi: ");
    fgets(s, 200, stdin);
    s[strcspn(s, "\n")] = '\0';
    catKhoangTrang(s);
    printf("[%s]", s);
}


#include <stdio.h>
#include <string.h>

void tachTen(char *s, char *holot, char *ten) {
    char *p = strrchr(s, ' ');

    if (p != NULL) {
        *p = '\0';

        strcpy(holot, s);
        strcpy(ten, p + 1);
    } else {
        strcpy(holot, "");
        strcpy(ten, s);
    }
}

int main() {
    char s[100], holot[100], ten[100];

    printf("Nhap ho va ten: ");
    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    tachTen(s, holot, ten);

    printf("Ho va lot: %s\n", holot);
    printf("Ten: %s\n", ten);

    
}


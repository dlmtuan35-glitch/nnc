#include <stdio.h>

int main() {
    char *so[] = {"khong","mot","hai","ba","bon","nam","sau","bay","tam","chin"};
    int n, tram, chuc, dv;
    printf("Nhap so co 3 chu so: ");
    scanf("%d", &n);

    tram = n / 100;
    chuc = n / 10 % 10;
    dv = n % 10;

    printf("%s tram", so[tram]);
    if (chuc == 0 && dv != 0) printf(" le");
    if (chuc == 1) printf(" muoi");
    if (chuc >= 2) printf(" %s muoi", so[chuc]);
    if (dv != 0) printf(" %s", so[dv]);
    
}

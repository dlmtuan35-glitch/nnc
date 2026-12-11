#include <stdio.h>

void sapXep(int *a, int n, int tang) {   /* tang = 1: tang dan, 0: giam dan */
    int i, j, t;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if ((tang == 1 && *(a + i) > *(a + j)) ||
                (tang == 0 && *(a + i) < *(a + j))) {
                t = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = t;
            }
        }
    }
}

int main() {
    int a[100], n, i;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }

    sapXep(a, n, 1);
    printf("Tang dan: ");
    for (i = 0; i < n; i++) printf("%d ", *(a + i));

    sapXep(a, n, 0);
    printf("\nGiam dan: ");
    for (i = 0; i < n; i++) printf("%d ", *(a + i));
    return 0;
}

#include <stdio.h>

void timMaxMin(int *a, int n, int *max, int *min) {
    int i;
    *max = *a;
    *min = *a;
    for (i = 1; i < n; i++) {
        if (*(a + i) > *max) *max = *(a + i);
        if (*(a + i) < *min) *min = *(a + i);
    }
}

int main() {
    int a[100], n, max, min, i;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
    timMaxMin(a, n, &max, &min);
    printf("Max = %d, Min = %d", max, min);
    
}

#include <stdio.h>
void hienThiMang(int a[], int n) {
    int i;
    printf("Cac phan tu trong mang la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
     printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

 
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
}

int main() {
    int n, i;
    int a[100]; 
    }
    hienThiMang(a, n);
    return 0;
}


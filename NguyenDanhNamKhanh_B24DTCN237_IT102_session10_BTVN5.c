#include <stdio.h>
int main() {
    int n, i, left, right, mid, key, found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    printf("Nhap cac phan tu cua mang (theo thu tu tang dan):\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("\nNhap so can tim: ");
    scanf("%d", &key);
    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == key) {
            printf("\nTim thay %d tai chi so %d.\n", key, mid);
            found = 1;
            break;
        }
        else if (a[mid] < key) {
            left = mid + 1; 
        }
        else {
            right = mid - 1; 
        }
    }
    if (!found) {
        printf("\nKhong tim thay %d trong mang.\n", key);
    }
    return 0;
}


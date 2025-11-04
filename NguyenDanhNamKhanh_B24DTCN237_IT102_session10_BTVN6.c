#include <stdio.h>

int main() {
    int n, i, j, temp, key;
    int left, right, mid, found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n - 1; i++) {
        int swapped = 0; 
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) break; 
    }
    printf("\nMang sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    printf("\nNhap phan tu can tim: ");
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
        else if (a[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (!found)
        printf("\nKhong tim thay %d trong mang.\n", key);
    return 0;
}



#include<stdio.h>
int main() {
    int arr[5] = {4,8,5,5,2}, number, flag = 0;
    printf("Nhap phan tu bat ky:");
    scanf("%d", &number);
    for (int i = 0; i < 5; i++) {
        if (number == arr[i]) {
            printf("%d co vi tri phan tu trong mang la: %d\n", number, i+1);
            flag = 1;
        }
    }
    if (!flag) {
        printf("Khong ton tai phan tu trong mang");
    }
    return 0;
}
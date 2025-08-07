#include<stdio.h>
int main() {
    int arr[100], element;
    int maxCount =0, mostFrequent;
    printf("Nhap so phan tu muon nhap:");
    scanf("%d", &element);
    if (element == 0 ||element < 0) {
        printf("Nhap so phan tu khong hop le\n");
    }else {
        for (int i = 0; i < element; i++) {
            printf("Nhap phan tu thu %d:", i+1);
            scanf("%d", &arr[i]);
        }
        for (int i = 0; i < element; i++) {
            int count = 1;
            for (int j = i + 1; j < element; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                }
            }
            if (count > maxCount) {
                maxCount = count;
                mostFrequent = arr[i];
            }
        }
        printf("Phan tu xuat hien nhieu nhat la: %d (xuat hien %d lan)\n", mostFrequent, maxCount);
    }
    return 0;
}
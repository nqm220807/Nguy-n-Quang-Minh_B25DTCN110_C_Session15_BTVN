#include <stdio.h>

int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; 

        if (arr[mid] == target) {
            return mid; 
        } else if (arr[mid] < target) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }

    return 0; 
}

int main() {
    int size;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &size);

    int arr[size];
    printf("Nhap cac phan tu cua mang (da sap xep tang dan):\n");
    for (int i = 0; i < size; i++) {
        printf("Phan tu arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int target;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &target);

    int index = binarySearch(arr, size, target);

    if (index != 0) {
        printf("Phan tu %d duoc tim thay tai chi so %d\n", target, index);
    } else {
        printf("Khong tim thay phan tu %d trong mang\n", target);
    }

    return 0;
}


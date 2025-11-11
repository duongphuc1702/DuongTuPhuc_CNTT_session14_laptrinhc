#include <stdio.h>

void Array(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int size = 5;

    printf("Cac phan tu trong mang: ");
    Array(a, size); 

    return 0;
}

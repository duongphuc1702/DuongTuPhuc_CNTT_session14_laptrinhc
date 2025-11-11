#include <stdio.h>


int Max(int arr[], int n) {
    int max = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i]; 
        }
    }
    return max; 
}

int main() {
    int a[5] = {10, 25, 7, 90, 15};
    int size = 5;

    int lonNhat = Max(a, size);

    printf("So lon nhat trong mang la: %d", lonNhat);

    return 0;
}


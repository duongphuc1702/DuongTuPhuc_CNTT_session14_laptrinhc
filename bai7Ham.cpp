#include <stdio.h>

int ucln(int a, int b) {
    while(a != b) {
        if(a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a;
}

int main() {
    int x = 36;   
    int y = 18;

    int kq = ucln(x, y);

    printf("Uoc chung lon nhat cua %d va %d la: %d", x, y, kq);

    return 0;
}


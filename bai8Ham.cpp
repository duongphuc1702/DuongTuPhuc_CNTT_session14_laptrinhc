#include <stdio.h>

int arr[100];
int n = 0;

void nhapMang() {
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang() {
    if(n == 0) {
        printf("Mang dang rong!\n");
        return;
    }
    printf("Cac phan tu: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPT(int pos, int value) {
    if(pos < 0 || pos > n || n == 100) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    n++;
}

void suaPT(int pos, int value) {
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[pos] = value;
}

void xoaPT(int pos) {
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
}

void sapXepTang() {
    for(int i = 0; i < n - 1; i++)
        for(int j = i + 1; j < n; j++)
            if(arr[i] > arr[j]) {
                int t = arr[i]; arr[i] = arr[j]; arr[j] = t;
            }
}

void sapXepGiam() {
    for(int i = 0; i < n - 1; i++)
        for(int j = i + 1; j < n; j++)
            if(arr[i] < arr[j]) {
                int t = arr[i]; arr[i] = arr[j]; arr[j] = t;
            }
}

int timTuyenTinh(int x) {
    for(int i = 0; i < n; i++)
        if(arr[i] == x)
            return i;
    return -1;
}
int timNhiPhan(int x) {
    int l = 0, r = n - 1;
    while(l <= r) {
        int mid = (l + r) / 2;
        if(arr[mid] == x) return mid;
        else if(arr[mid] < x) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}

int main() {
    int choice;

    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch(choice) {
        case 1:
            nhapMang();
            break;

        case 2:
            inMang();
            break;

        case 3: {
            int pos, val;
            printf("Nhap vi tri: "); scanf("%d", &pos);
            printf("Nhap gia tri: "); scanf("%d", &val);
            themPT(pos, val);
            break;
        }

        case 4: {
            int pos, val;
            printf("Nhap vi tri can sua: "); scanf("%d", &pos);
            printf("Nhap gia tri moi: "); scanf("%d", &val);
            suaPT(pos, val);
            break;
        }

        case 5: {
            int pos;
            printf("Nhap vi tri can xoa: "); scanf("%d", &pos);
            xoaPT(pos);
            break;
        }

        case 6: {
            int luaChon;
            printf("1. Giam dan\n2. Tang dan\nChon: ");
            scanf("%d", &luaChon);

            switch(luaChon) {
                case 1: sapXepGiam(); break;
                case 2: sapXepTang(); break;
                default: printf("Lua chon khong hop le!\n");
            }
            break;
        }

        case 7: {
            int x, luaChon;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);

            printf("1. Tuyen tinh\n2. Nhi phan\nChon: ");
            scanf("%d", &luaChon);

            switch(luaChon) {
                case 1: {
                    int kq = timTuyenTinh(x);
                    if(kq >= 0) printf("Tim thay tai vi tri %d\n", kq);
                    else printf("Khong tim thay!\n");
                    break;
                }
                case 2: {
                    int kq = timNhiPhan(x);
                    if(kq >= 0) printf("Tim thay tai vi tri %d\n", kq);
                    else printf("Khong tim thay (co the chua sap xep)!\n");
                    break;
                }
                default: printf("Lua chon khong hop le!\n");
            }
            break;
        }

        case 8:
            printf("Camonvidaden.\n");
            break;

        default:
            printf("Lua chon khong hop le!\n");
        }

    } while(choice != 8);

    return 0;
}


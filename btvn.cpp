#include <stdio.h>

int main() {
    int a[100], n, i, j, chon, temp, x, kq, left, right, mid;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("a[%d]= ", i);
        scanf("%d", &a[i]);
    }

    do {
        printf("\n===== MENU =====\n");
        printf("4. Sap xep mang\n");
        printf("5. Tim kiem phan tu\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);

        if (chon == 4) {
            char c;
            printf("a. Tang dan (Bubble)\n");
            printf("b. Giam dan (Selection)\n");
            printf("c. Tang dan (Insertion)\n");
            printf("Chon a/b/c: ");
            scanf(" %c", &c);

            if (c == 'a') {
                for (i = 0; i < n - 1; i++)
                    for (j = 0; j < n - i - 1; j++)
                        if (a[j] > a[j + 1]) {
                            temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp;
                        }
            } else if (c == 'b') {
                for (i = 0; i < n - 1; i++) {
                    int max = i;
                    for (j = i + 1; j < n; j++)
                        if (a[j] > a[max]) max = j;
                    temp = a[i]; a[i] = a[max]; a[max] = temp;
                }
            } else if (c == 'c') {
                for (i = 1; i < n; i++) {
                    temp = a[i];
                    j = i - 1;
                    while (j >= 0 && a[j] > temp) {
                        a[j + 1] = a[j];
                        j--;
                    }
                    a[j + 1] = temp;
                }
            }

            printf("Mang sau khi sap xep: ");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n");
        }

        else if (chon == 5) {
            int loai;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
            printf("1. Linear Search\n2. Binary Search\nChon: ");
            scanf("%d", &loai);

            if (loai == 1) {
                kq = -1;
                for (i = 0; i < n; i++)
                    if (a[i] == x) { kq = i; break; }
            } else {
                left = 0; right = n - 1; kq = -1;
                while (left <= right) {
                    mid = (left + right) / 2;
                    if (a[mid] == x) { kq = mid; break; }
                    else if (a[mid] < x) left = mid + 1;
                    else right = mid - 1;
                }
            }

            if (kq != -1) printf("Tim thay tai vi tri %d\n", kq);
            else printf("Khong tim thay\n");
        }

        else if (chon != 0) printf("Khong hop le!\n");

    } while (chon != 0);

    return 0;
}


#include <stdio.h>
#include <stdlib.h>
int main() {
    int n = 0;
    int arr[100];
    int *p = arr;   
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1: 
                do {
                    printf("Nhap so phan tu (1 - 100): ");
                    scanf("%d", &n);
                    if (n <= 0 || n > 100) {
                        printf("Loi! So phan tu khong hop le. Nhap lai!\n");
                    }
                } while (n <= 0 || n > 100);

                printf("Nhap tung phan tu:\n");
                for (int i = 0; i < n; i++) {
                    scanf("%d", p + i);
                }
                break;

            case 2: 
                if (n == 0) {
                    printf("Chua co mang! Hay chon (1) de nhap mang.\n");
                    break;
                }
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", *(p + i));
                }
                printf("\n");
                break;

            case 3: 
                if (n == 0) {
                    printf("Chua co mang! Hay nhap mang truoc.\n");
                } else {
                    printf("Do dai mang: %d\n", n);
                }
                break;

            case 4: { 
                if (n == 0) {
                    printf("Chua co mang! Hay nhap mang truoc.\n");
                    break;
                }
                int sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += *(p + i);
                }
                printf("Tong cac phan tu: %d\n", sum);
                break;
            }

            case 5: { 
                if (n == 0) {
                    printf("Chua co mang! Hay nhap mang truoc.\n");
                    break;
                }
                int max = *p;
                for (int i = 1; i < n; i++) {
                    if (*(p + i) > max) {
                        max = *(p + i);
                    }
                }
                printf("Phan tu lon nhat: %d\n", max);
                break;
            }

            case 6:
                printf("Thoat chuong trinh.\n");
                exit(0);
				break;

            default:
                printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }

    } while (choice != 6);

    return 0;
}


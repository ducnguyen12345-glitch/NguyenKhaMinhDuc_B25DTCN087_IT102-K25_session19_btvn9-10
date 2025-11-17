#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Hàm ki?m tra nguyên t?
int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i*i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n = 0;
    int arr[100];
    int *p = arr;
    int choice, sortChoice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. In cac phan tu chan\n");
        printf("3. In cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang (Menu con)\n");
        printf("6. Tang dan\n");
        printf("7. Giam dan\n");
        printf("8. Nhap gia tri va tim kiem trong mang\n");
        printf("9. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
		case 1: 
            do {
                printf("Nhap so phan tu (1 - 100): ");
                scanf("%d", &n);
                if (n <= 0 || n > 100)
                    printf("So phan tu khong hop le!\n");
            } while (n <= 0 || n > 100);

            printf("Nhap tung phan tu:\n");
            for (int i = 0; i < n; i++) {
                scanf("%d", p + i);
            }
            break;
		case 2: 
            if (n == 0) { 
			printf("Chua co mang!\n"); 
			break; 
			}
            printf("Cac phan tu chan: ");
            for (int i = 0; i < n; i++) {
                if (*(p + i) % 2 == 0)
                    printf("%d ", *(p + i));
            }
            printf("\n");
            break;
		case 3: 
            if (n == 0) { 
			printf("Chua co mang!\n"); 
			break; 
			}
            printf("Cac phan tu la so nguyen to: ");
            for (int i = 0; i < n; i++) {
                if (isPrime(*(p + i)))
                    printf("%d ", *(p + i));
            }
            printf("\n");
            break;

        case 4: 
            if (n == 0) { 
			printf("Chua co mang!\n"); 
			break; 
			}
            for (int i = 0; i < n/2; i++) {
                int temp = *(p + i);
                *(p + i) = *(p + n - 1 - i);
                *(p + n - 1 - i) = temp;
            }
            printf("Mang sau khi dao nguoc: ");
            for (int i = 0; i < n; i++)
                printf("%d ", *(p + i));
            printf("\n");
            break;

        case 5: 
            if (n == 0) { 
			printf("Chua co mang!\n"); 
			break; 
			}

            printf("\n--- MENU SAP XEP ---\n");
            printf("6. Tang dan\n");
            printf("7. Giam dan\n");
            printf("Chon: ");
            scanf("%d", &sortChoice);

            if (sortChoice == 6) choice = 6;
            else if (sortChoice == 7) choice = 7;
            else printf("Lua chon khong hop le!\n");
            break;

        case 6:
            if (n == 0) { printf("Chua co mang!\n"); break; }
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n-i-1; j++) {
                    if (*(p + j) > *(p + j +1)) {
                        int temp = *(p + j);
                        *(p + j) = *(p + j + 1);
                        *(p + j + 1) = temp;
                    }
                }
            }
            printf("Mang sau khi sap xep tang dan: ");
            for (int i = 0; i < n; i++)
                printf("%d ", *(p + i));
            printf("\n");
            break;
		case 7: 
            if (n == 0) { 
			printf("Chua co mang!\n"); 
			break; 
			}
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n-i-1; j++) {
                    if (*(p + j) < *(p + j + 1)) {
                        int temp = *(p + j);
                        *(p + j) = *(p + j + 1);
                        *(p + j + 1) = temp;
                    }
                }
            }
            printf("Mang sau khi sap xep giam dan: ");
            for (int i = 0; i < n; i++)
                printf("%d ", *(p + i));
            printf("\n");
            break;

        case 8: { 
            if (n == 0) { 
			printf("Chua co mang!\n"); 
			break; 
			}
            int x, found = 0;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);

            for (int i = 0; i < n; i++) {
                if (*(p + i) == x) {
                    printf("Tim thay %d tai vi tri %d\n", x, i);
                    found = 1;
                }
            }
			if (!found)
                printf("Khong tim thay!\n");

        break;
        }
		case 9:
            printf("Thoat chuong trinh.\n");
            exit(0);
			break;

        default:
            printf("Lua chon khong hop le!\n");
        }
	} while (choice != 9);

    return 0;
}


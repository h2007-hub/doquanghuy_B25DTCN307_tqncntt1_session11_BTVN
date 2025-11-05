#include <stdio.h>

int main() {
    int a[100];
    int n = 0;
    int i, j, choice;
    int isSorted = 0; // 0 = chua sap xep, 1 = da sap xep
    char cont;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap gia tri n phan tu\n");
        printf("2. In mang\n");
        printf("3. Tinh tong va trung binh cong\n");
        printf("4. Sap xep tang (Bubble Sort)\n");
        printf("5. Sap xep giam (Selection Sort)\n");
        printf("6. Sap xep tang (Insertion Sort)\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Xoa theo chi so\n");
        printf("9. Chen phan tu\n");
        printf("10. Xoa cac phan tu co gia tri x\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        if(choice == 1) {
            printf("Nhap so phan tu n (<=100): ");
            scanf("%d", &n);
            if(n > 100) n = 100;
            for(i = 0; i < n; i++) {
                printf("Nhap a[%d]: ", i);
                scanf("%d", &a[i]);
            }
            isSorted = 0;
        }

        else if(choice == 2) {
            if(n == 0) printf("Mang rong!\n");
            else {
                printf("Mang: ");
                for(i = 0; i < n; i++)
                    printf("%d ", a[i]);
                printf("\n");
            }
        }

        else if(choice == 3) {
            int sum = 0;
            for(i = 0; i < n; i++) sum += a[i];
            printf("Tong = %d\n", sum);
            printf("Trung binh = %.2f\n", (float)sum/n);
        }

        else if(choice == 4) { 
            for(i = 0; i < n-1; i++) {
                for(j = 0; j < n-1-i; j++) {
                    if(a[j] > a[j+1]) {
                        int temp = a[j];
                        a[j] = a[j+1];
                        a[j+1] = temp;
                    }
                }
            }
            isSorted = 1;
            printf("Da sap xep tang bang Bubble Sort.\n");
        }

        else if(choice == 5) { 
            for(i = 0; i < n-1; i++) {
                int max = i;
                for(j = i+1; j < n; j++) {
                    if(a[j] > a[max]) max = j;
                }
                int temp = a[i];
                a[i] = a[max];
                a[max] = temp;
            }
            isSorted = 1;
            printf("Da sap xep giam bang Selection Sort.\n");
        }

        else if(choice == 6) { 
            for(i = 1; i < n; i++) {
                int key = a[i];
                j = i - 1;
                while(j >= 0 && a[j] > key) {
                    a[j+1] = a[j];
                    j--;
                }
                a[j+1] = key;
            }
            isSorted = 1;
            printf("Da sap xep tang bang Insertion Sort.\n");
        }

        else if(choice == 7) {
            int x, found = 0;
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);

            if(isSorted == 0) { // Linear Search
                for(i = 0; i < n; i++) {
                    if(a[i] == x) {
                        found = 1;
                        printf("Tim thay tai vi tri %d\n", i);
                    }
                }
            } else { // Binary Search
                int left = 0, right = n - 1, mid;
                while(left <= right) {
                    mid = (left + right) / 2;
                    if(a[mid] == x) {
                        found = 1;
                        printf("Tim thay tai vi tri %d\n", mid);
                        break;
                    } else if(a[mid] > x)
                        right = mid - 1;
                    else
                        left = mid + 1;
                }
            }

            if(found == 0) printf("Khong tim thay!\n");
        }

        else if(choice == 8) { 
            int index;
            printf("Nhap chi so can xoa: ");
            scanf("%d", &index);
            if(index < 0 || index >= n) printf("Chi so khong hop le!\n");
            else {
                for(i = index; i < n-1; i++)
                    a[i] = a[i+1];
                n--;
                printf("Da xoa.\n");
            }
        }

        else if(choice == 9) { 
            int index, value;
            printf("Nhap chi so can chen: ");
            scanf("%d", &index);
            printf("Nhap gia tri: ");
            scanf("%d", &value);

            if(index < 0 || index > n || n == 100) printf("Khong chen duoc!\n");
            else {
                for(i = n; i > index; i--)
                    a[i] = a[i-1];
                a[index] = value;
                n++;
                printf("Da chen.\n");
                isSorted = 0;
            }
        }

        else if(choice == 10) { 
            int x;
            printf("Nhap gia tri x can xoa: ");
            scanf("%d", &x);
            for(i = 0; i < n; i++) {
                if(a[i] == x) {
                    for(j = i; j < n-1; j++)
                        a[j] = a[j+1];
                    n--;
                    i--;
                }
            }
            printf("Da xoa cac phan tu co gia tri %d.\n", x);
        }

        else if(choice == 0) {
            printf("Thoat chuong trinh.\n");
            break;
        }

        printf("\nTiep tuc (Y/N): ");
        scanf(" %c", &cont);

    } while(cont == 'Y' || cont == 'y');

    return 0;
}


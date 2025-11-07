#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[100];
    int n = 0;
    int choice;
    char confirm = 'Y';
    int sorted = 0; 

    while (confirm == 'Y' || confirm == 'y') {
        printf("\n===================== MENU =====================\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Tinh tong va trung binh cong\n");
        printf("4. Sap xep mang tang dan\n");
        printf("5. Tim kiem phan tu trong mang\n");
        printf("6. Xoa phan tu tai vi tri\n");
        printf("7. Chen phan tu vao vi tri\n");
        printf("8. Xoa tat ca phan tu theo gia tri\n");
        printf("9. Thoat\n");
        printf("================================================\n");
        printf("Moi ban nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: { 
                printf("Nhap so phan tu n: ");
                scanf("%d", &n);
                if (n <= 0 || n > 100) {
                    printf("So phan tu khong hop le!\n");
                    n = 0;
                    break;
                }
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                sorted = 0;
                break;
            }

            case 2: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 3: { 
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int sum = 0;
                for (int i = 0; i < n; i++) sum += arr[i];
                float avg = (float)sum / n;
                printf("Tong = %d, Trung binh cong = %.2f\n", sum, avg);
                break;
            }

            case 4: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                for (int i = 1; i < n; i++) {
                    int key = arr[i];
                    int j = i - 1;
                    while (j >= 0 && arr[j] > key) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                sorted = 1;
                printf("Mang da duoc sap xep tang dan!\n");
                break;
            }

            case 5: { 
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int x, pos = -1;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                if (sorted == 0) {
                    for (int i = 0; i < n; i++) {
                        if (arr[i] == x) {
                            pos = i;
                            break;
                        }
                    }
                } else {
                    int left = 0, right = n - 1;
                    while (left <= right) {
                        int mid = (left + right) / 2;
                        if (arr[mid] == x) {
                            pos = mid;
                            break;
                        } else if (arr[mid] < x)
                            left = mid + 1;
                        else
                            right = mid - 1;
                    }
                }

                if (pos == -1)
                    printf("Khong tim thay %d trong mang!\n", x);
                else
                    printf("Tim thay %d tai vi tri %d!\n", x, pos);
                break;
            }

            case 6: { 
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int index;
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &index);
                if (index < 0 || index >= n) {
                    printf("Chi so khong hop le!\n");
                    break;
                }
                for (int i = index; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Da xoa phan tu tai vi tri %d.\n", index);
                break;
            }

            case 7: { 
                if (n >= 100) {
                    printf("Mang da day!\n");
                    break;
                }
                int index, value;
                printf("Nhap vi tri can chen: ");
                scanf("%d", &index);
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                if (index < 0 || index > n) {
                    printf("Chi so khong hop le!\n");
                    break;
                }
                for (int i = n; i > index; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[index] = value;
                n++;
                printf("Da chen %d vao vi tri %d.\n", value, index);
                sorted = 0;
                break;
            }

            case 8: { 
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int x;
                printf("Nhap gia tri can xoa: ");
                scanf("%d", &x);
                int newN = 0;
                for (int i = 0; i < n; i++) {
                    if (arr[i] != x) {
                        arr[newN++] = arr[i];
                    }
                }
                if (newN == n)
                    printf("Khong co phan tu nao co gia tri %d.\n", x);
                else {
                    n = newN;
                    printf("Da xoa tat ca phan tu co gia tri %d.\n", x);
                }
                break;
            }
             case 9: {
                printf("Cam on ban da su dung chuong trinh!\n");
                return 0;
            }

            default:
                printf("Lua chon khong hop le!\n");
        }

        printf("Ban co muon tiep tuc khong (Y/N)? ");
        scanf(" %c", &confirm);
    }

    return 0;
}



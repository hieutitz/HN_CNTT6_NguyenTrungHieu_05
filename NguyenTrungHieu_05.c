#include <stdio.h>

int main() {
    int arr[100];
    int n;
    int choice;

    do {
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In ra gia tri cua mang theo dang (arr[0]=1, arr[1]=5,...\n");
        printf("3. Dem so luong so nguyen to trong mang\n");
        printf("4. Tim gia tri nho thu 2 trong mang\n");
        printf("5. Them mot phan tu vao vi tri ngau nhien trong mang phan tu moi them vao phai do nguoi dung nhap vao\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu giam dan (Bubble Sort)\n");
        printf("8. Cho nguoi dung nhap vao mot phan tu, tim kiem xem phan tu do co ton tai trong mang hay khong (Binary search)\n");
        printf("9. Xoa toan bo phan tu trung lap trong mang va hien thi toan bo phan tu doc nhat co o trong mang.\n");
        printf("10. Dao nguoc thu tu cua cac phan tu co trong mang\n");
        printf("11. Thoat chuong trinh\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        int pos, val;

        switch (choice) {
            case 1:
                printf("Nhap so phan tu co trong mang: ");
                scanf("%d", &n);

                for (int i = 0; i < n; i++) {
                    printf("Nhap gia tri o vi tri arr[%d] = ", i);
                    scanf("%d", &val);
                    arr[i] = val;
                }
                printf("da them mang \n");
                break;
            case 2:
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = %d \n", i, arr[i]) ;
                }
                break;
            case 3:
                int countPrime = 0;
                for (int i = 0; i < n; i++) {
                    int isPrime = 1;
                    if (arr[i] < 2) isPrime = 0;
                    else {
                        for (int j = 2; j * j <= arr[i]; j++) {
                            if (arr[i] % j == 0) {
                                isPrime = 0;
                                break;
                            }
                        }
                    }
                    if (isPrime) countPrime++;
                }
                printf("So luong so nguyen to trong mang: %d\n", countPrime);
                break;
            case 4:
                int num1 = arr[0];
                int num2 = arr[0];
                for (int i = 0; i < n; i++) {
                    if (num1 > arr[i]) {
                        num2 = num1;
                        num1 = arr[i];
                    }
                }
                printf("phan tu nho thu 2 trong mang la: %d \n", num2);
                break;
            case 5:
                printf("Nhap vao gia tri can them vao mang:");
                scanf("%d", &val);
                printf("Nhap vao vi tri muon them vao mang:");
                scanf("%d", &pos);
                n++;
                for (int i = n; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = val;
                printf("Mang sau khi them phan tu la: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 6:
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &pos);
                arr[pos] = 0;
                for (int i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Mang sau khi xoa phan tu la: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 7:
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep theo thu tu giam dan la: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 8:
                for (int i = 0; i < n - 1; i++) {
                    int minIndex = i;
                    for (int j = i + 1; j < n; j++) {
                        if (arr[j] < arr[minIndex]) {
                            minIndex = j;
                        }
                    }
                    if (minIndex != i) {
                        int temp = arr[i];
                        arr[i] = arr[minIndex];
                        arr[minIndex] = temp;
                    }
                }

                printf("Nhap gia tri can tim: ");
                scanf("%d", &val);

                int indexLeft = 0, indexRight = n - 1, found = 0;
                while (indexLeft <= indexRight) {
                    int indexMid = (indexLeft + indexRight) / 2;

                    if (arr[indexMid] == val) {
                        printf("Tim thay %d trong mang \n", val);
                        found = 1;
                        break;
                    } else if (arr[indexMid] < val) {
                        indexLeft = indexMid + 1;
                    } else {
                        indexRight = indexMid - 1;
                    }
                }

                if (!found) {
                    printf("Khong tim thay %d trong mang.\n", val);
                }
                break;
            case 9:

                break;
            case 10:
                for (int i = 0; i < n / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[n - i - 1];
                    arr[n - i - 1] = temp;
                }
                printf("Mang sau khi dao nguoc: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 11:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
                break;
        }
    } while (choice != 11);

    return 0;
}





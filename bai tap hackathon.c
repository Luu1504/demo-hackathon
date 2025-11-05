#include <stdio.h>

#define MAX_SIZE 100

int main() {
    int arr[MAX_SIZE];
    int n = 0;
    int isSorted = 0; 
    int choice, subChoice;
    char continueChoice;
    int i, j, value, position, found, index;
    int sum;
    float average;
    
    do {
    	system("cls");
        printf("\n=============================================\n");
        printf("           QUAN LY MANG SO NGUYEN\n");
        printf("=============================================\n");
        printf("1. Nhap gia tri n phan tu\n");
        printf("2. In gia tri cac phan tu\n");
        printf("3. Tinh tong va trung binh cong\n");
        printf("4. Sap xep mang\n");
        printf("5. Tim kiem phan tu\n");
        printf("6. Xoa phan tu theo chi so\n");
        printf("7. Chen phan tu\n");
        printf("8. Xoa phan tu theo gia tri\n");
        printf("9. Thoat\n");
        printf("=============================================\n");
        printf("Chon chuc nang (1-9): ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: 
                printf("Nhap so phan tu n (n <= 100): ");
                scanf("%d", &n);
                
                if (n < 0 || n > MAX_SIZE) {
                    printf("So phan tu khong hop le!\n");
                    n = 0;
                } else {
                    printf("Nhap %d phan tu:\n", n);
                    for (i = 0; i < n; i++) {
                        printf("arr[%d] = ", i);
                        scanf("%d", &arr[i]);
                    }
                    isSorted = 0; 
                    printf("Da nhap thanh cong %d phan tu!\n", n);
                }
                break;
                
            case 2: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Cac phan tu trong mang:\n");
                    for (i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                    printf("So phan tu: %d\n", n);
                    printf("Trang thai: %s\n", isSorted ? "Da sap xep" : "Chua sap xep");
                }
                break;
                
            case 3: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    sum = 0;
                    for (i = 0; i < n; i++) {
                        sum += arr[i];
                    }
                    average = (float)sum / n;
                    
                    printf("Tong cac phan tu: %d\n", sum);
                    printf("Trung binh cong: %.2f\n", average);
                }
                break;
                
            case 4: 
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("\n--- CAC THUAT TOAN SAP XEP ---\n");
                    printf("4a. Bubble Sort (tang dan)\n");
                    printf("4b. Selection Sort (giam dan)\n");
                    printf("4c. Insertion Sort (tang dan)\n");
                    printf("Chon thuat toan (a-c): ");
                    scanf(" %c", &subChoice);
                    
                    int temp;
                    switch(subChoice) {
                        case 'a': 
                            for (i = 0; i < n - 1; i++) {
                                for (j = 0; j < n - i - 1; j++) {
                                    if (arr[j] > arr[j + 1]) {
                                        // Ð?i ch?
                                        temp = arr[j];
                                        arr[j] = arr[j + 1];
                                        arr[j + 1] = temp;
                                    }
                                }
                            }
                            isSorted = 1;
                            printf("Da sap xep tang dan bang Bubble Sort!\n");
                            break;
                            
                        case 'b':
                            for (i = 0; i < n - 1; i++) {
                                int maxIndex = i;
                                for (j = i + 1; j < n; j++) {
                                    if (arr[j] > arr[maxIndex]) {
                                        maxIndex = j;
                                    }
                                }
                                temp = arr[i];
                                arr[i] = arr[maxIndex];
                                arr[maxIndex] = temp;
                            }
                            isSorted = 1;
                            printf("Da sap xep giam dan bang Selection Sort!\n");
                            break;
                            
                        case 'c': // Insertion Sort tang d?n
                            for (i = 1; i < n; i++) {
                                temp = arr[i];
                                j = i - 1;
                                while (j >= 0 && arr[j] > temp) {
                                    arr[j + 1] = arr[j];
                                    j = j - 1;
                                }
                                arr[j + 1] = temp;
                            }
                            isSorted = 1;
                            printf("Da sap xep tang dan bang Insertion Sort!\n");
                            break;
                            
                        default:
                            printf("Lua chon khong hop le!\n");
                    }
                }
                break;
                
            case 5: // Tìm ki?m ph?n t?
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &value);
                    
                    if (isSorted == 1) {
                        // Binary Search cho m?ng dã s?p x?p
                        int left = 0, right = n - 1;
                        found = 0;
                        while (left <= right) {
                            int mid = (left + right) / 2;
                            
                            if (arr[mid] == value) {
                                printf("Tim thay %d tai vi tri %d (Binary Search)\n", value, mid);
                                found = 1;
                                break;
                            } else if (arr[mid] < value) {
                                left = mid + 1;
                            } else {
                                right = mid - 1;
                            }
                        }
                    } else {
                        // Linear Search cho m?ng chua s?p x?p
                        found = 0;
                        for (i = 0; i < n; i++) {
                            if (arr[i] == value) {
                                printf("Tim thay %d tai vi tri %d (Linear Search)\n", value, i);
                                found = 1;
                            }
                        }
                    }
                    
                    if (!found) {
                        printf("Khong tim thay %d trong mang\n", value);
                    }
                }
                break;
                
            case 6: // Xóa ph?n t? theo ch? s?
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap chi so can xoa (0-%d): ", n - 1);
                    scanf("%d", &position);
                    
                    if (position < 0 || position >= n) {
                        printf("Chi so khong hop le!\n");
                    } else {
                        printf("Da xoa phan tu %d tai vi tri %d\n", arr[position], position);
                        
                        // D?ch các ph?n t? sang trái
                        for (i = position; i < n - 1; i++) {
                            arr[i] = arr[i + 1];
                        }
                        n--;
                        printf("Con lai %d phan tu trong mang\n", n);
                    }
                }
                break;
                
            case 7: // Chèn ph?n t?
                if (n >= MAX_SIZE) {
                    printf("Mang da day! Khong the chen them.\n");
                } else {
                    printf("Nhap vi tri can chen (0-%d): ", n);
                    scanf("%d", &position);
                    printf("Nhap gia tri: ");
                    scanf("%d", &value);
                    
                    if (position < 0 || position > n) {
                        printf("Vi tri khong hop le!\n");
                    } else {
                        // D?ch các ph?n t? sang ph?i
                        for (i = n; i > position; i--) {
                            arr[i] = arr[i - 1];
                        }
                        
                        // Chèn giá tr? m?i
                        arr[position] = value;
                        n++;
                        isSorted = 0; // M?ng b? thay d?i nên chua s?p x?p
                        printf("Da chen %d vao vi tri %d\n", value, position);
                    }
                }
                break;
                
            case 8: // Xóa ph?n t? theo giá tr?
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Nhap gia tri can xoa: ");
                    scanf("%d", &value);
                    
                    int count = 0;
                    i = 0;
                    while (i < n) {
                        if (arr[i] == value) {
                            // D?ch các ph?n t? sang trái
                            for (j = i; j < n - 1; j++) {
                                arr[j] = arr[j + 1];
                            }
                            n--;
                            count++;
                        } else {
                            i++;
                        }
                    }
                    
                    if (count > 0) {
                        printf("Da xoa %d phan tu co gia tri %d\n", count, value);
                        isSorted = 0; // M?ng b? thay d?i
                    } else {
                        printf("Khong tim thay phan tu co gia tri %d\n", value);
                    }
                }
                break;
                
            case 9: // Thoát
                printf("Cam on ban da su dung chuong trinh!\n");
                break;
                
            default:
                printf("Lua chon khong hop le! Vui long chon 1-9.\n");
        }
        
        // H?i ngu?i dùng có mu?n ti?p t?c không
        if (choice != 9) {
            printf("\nBan co muon tiep tuc khong? (Y/N): ");
            scanf(" %c", &continueChoice);
        }
        
    } while (choice != 9 && (continueChoice == 'Y' || continueChoice == 'y'));
    
    return 0;
}

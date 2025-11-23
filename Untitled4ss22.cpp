#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Order {
    char id[20];          
    char customer[50];    
    struct Date date;     
    double total;         
    char status[20];      
};

int main() {
    struct Order list[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU QUAN LY DON HANG =====\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi thong tin don hang\n");
        printf("3. Cap nhat trang thai don hang theo ma\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien (tang dan)\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        fflush(stdin);

    1. 
        if (choice == 1) {
            printf("Nhap so luong don hang: ");
            scanf("%d", &n);
            fflush(stdin);

            for (int i = 0; i < n; i++) {
                printf("\n--- Don hang %d ---\n", i + 1);

                printf("Ma don hang: ");
                fgets(list[i].id, 20, stdin);

                printf("Ten khach hang: ");
                fgets(list[i].customer, 50, stdin);

                printf("Ngay dat (d m y): ");
                scanf("%d %d %d", &list[i].date.day,
                                   &list[i].date.month,
                                   &list[i].date.year);
                fflush(stdin);

                printf("Tong tien: ");
                scanf("%lf", &list[i].total);
                fflush(stdin);

                printf("Trang thai: ");
                fgets(list[i].status, 20, stdin);  
            }
        }

    2. 
        else if (choice == 2) {
            if (n == 0) {
                printf("Danh sach don hang rong!\n");
            } else {
                for (int i = 0; i < n; i++) {
                    printf("\nDon hang %d:\n", i + 1);
                    printf("Ma: %s", list[i].id);
                    printf("Khach: %s", list[i].customer);
                    printf("Ngay dat: %02d/%02d/%04d\n",
                           list[i].date.day,
                           list[i].date.month,
                           list[i].date.year);
                    printf("Tong tien: %.2lf\n", list[i].total);
                    printf("Trang thai: %s", list[i].status);
                }
            }
        }

    3. 
        else if (choice == 3) {
            char idUpdate[20];
            printf("Nhap ma don hang can cap nhat: ");
            fgets(idUpdate, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, idUpdate) == 0) {
                    printf("Trang thai moi: ");
                    fgets(list[i].status, 20, stdin);
                    printf("Da cap nhat!\n");
                    found = 1;
                    break;
                }
            }
            if (!found) {
                printf("Khong tim thay don hang!\n");
            }
        }

    4. 
        else if (choice == 4) {
            char idDel[20];
            printf("Nhap ma don hang can xoa: ");
            fgets(idDel, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, idDel) == 0) {
                    for (int j = i; j < n - 1; j++) {
                        list[j] = list[j + 1];
                    }
                    n--;
                    found = 1;
                    printf("Da xoa don hang!\n");
                    break;
                }
            }
            if (!found) {
                printf("Khong tim thay don hang!\n");
            }
        }


        else if (choice == 5) {
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (list[i].total > list[j].total) {
                        struct Order tmp = list[i];
                        list[i] = list[j];
                        list[j] = tmp;
                    }
                }
            }
            printf("Da sap xep xong!\n");
        }

    6. 
        else if (choice == 6) {
            char idSearch[20];
            printf("Nhap ma don hang can tim: ");
            fgets(idSearch, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, idSearch) == 0) {
                    printf("\nThong tin don hang:\n");
                    printf("Ma: %s", list[i].id);
                    printf("Khach: %s", list[i].customer);
                    printf("Ngay dat: %02d/%02d/%04d\n",
                           list[i].date.day,
                           list[i].date.month,
                           list[i].date.year);
                    printf("Tong tien: %.2lf\n", list[i].total);
                    printf("Trang thai: %s", list[i].status);
                    found = 1;
                    break;
                }
            }
            if (!found) {
                printf("Khong tim thay don hang!\n");
            }
        }

        else if (choice == 7) {
            printf("Thoat chuong trinh!\n");
        }

    } while (choice != 7);

    return 0;
}


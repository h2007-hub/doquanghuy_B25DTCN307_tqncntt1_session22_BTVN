#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    char id[20];
    char name[50];
    struct Date dob;
    char address[100];
    char phone[20];
};

int main() {
    struct Student list[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU QUAN LY SINH VIEN =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi thong tin sinh vien\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma sinh vien\n");
        printf("5. Cap nhat thong tin sinh vien theo ma\n");
        printf("6. Sap xep sinh vien theo ho ten (A-Z)\n");
        printf("7. Tim sinh vien theo ma sinh vien\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        fflush(stdin);

    1. 
        if (choice == 1) {
            printf("Nhap so luong sinh vien: ");
            scanf("%d", &n);
            fflush(stdin);

            for (int i = 0; i < n; i++) {
                printf("\n--- Sinh vien %d ---\n", i + 1);

                printf("Ma sinh vien: ");
                fgets(list[i].id, 20, stdin);

                printf("Ho va ten: ");
                fgets(list[i].name, 50, stdin);

                printf("Ngay sinh (d m y): ");
                scanf("%d %d %d", &list[i].dob.day, &list[i].dob.month, &list[i].dob.year);
                fflush(stdin);

                printf("Dia chi: ");
                fgets(list[i].address, 100, stdin);

                printf("Dien thoai: ");
                fgets(list[i].phone, 20, stdin);
            }
        }

    2. 
        else if (choice == 2) {
            if (n == 0) {
                printf("Danh sach rong!\n");
            } else {
                for (int i = 0; i < n; i++) {
                    printf("\nSinh vien %d:\n", i + 1);
                    printf("Ma: %s", list[i].id);
                    printf("Ten: %s", list[i].name);
                    printf("Ngay sinh: %02d/%02d/%04d\n", list[i].dob.day, list[i].dob.month, list[i].dob.year);
                    printf("Dia chi: %s", list[i].address);
                    printf("Dien thoai: %s", list[i].phone);
                }
            }
        }

    3. 
        else if (choice == 3) {
            printf("\n--- Them sinh vien moi ---\n");

            printf("Ma sinh vien: ");
            fgets(list[n].id, 20, stdin);

            printf("Ho va ten: ");
            fgets(list[n].name, 50, stdin);

            printf("Ngay sinh (d m y): ");
            scanf("%d %d %d", &list[n].dob.day, &list[n].dob.month, &list[n].dob.year);
            fflush(stdin);

            printf("Dia chi: ");
            fgets(list[n].address, 100, stdin);

            printf("Dien thoai: ");
            fgets(list[n].phone, 20, stdin);

            n++;
            printf("Da them sinh vien.\n");
        }

    4. 
        else if (choice == 4) {
            char idDel[20];
            printf("Nhap ma sinh vien can xoa: ");
            fgets(idDel, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, idDel) == 0) {
                    for (int j = i; j < n - 1; j++) {
                        list[j] = list[j + 1];
                    }
                    n--;
                    found = 1;
                    printf("Da xoa thanh cong!\n");
                    break;
                }
            }
            if (!found) {
                printf("Khong tim thay sinh vien!\n");
            }
        }

    5. 
        else if (choice == 5) {
            char idUpdate[20];
            printf("Nhap ma sinh vien can cap nhat: ");
            fgets(idUpdate, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, idUpdate) == 0) {
                    found = 1;

                    printf("Ho va ten moi: ");
                    fgets(list[i].name, 50, stdin);

                    printf("Ngay sinh moi (d m y): ");
                    scanf("%d %d %d", &list[i].dob.day, &list[i].dob.month, &list[i].dob.year);
                    fflush(stdin);

                    printf("Dia chi moi: ");
                    fgets(list[i].address, 100, stdin);

                    printf("Dien thoai moi: ");
                    fgets(list[i].phone, 20, stdin);

                    printf("Da cap nhat!\n");
                    break;
                }
            }

            if (!found) {
                printf("Khong tim thay sinh vien!\n");
            }
        }

    5. 
        else if (choice == 6) {
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (strcmp(list[i].name, list[j].name) > 0) {
                        struct Student temp = list[i];
                        list[i] = list[j];
                        list[j] = temp;
                    }
                }
            }
            printf("Da sap xep xong!\n");
        }

    7. 
        else if (choice == 7) {
            char idSearch[20];
            printf("Nhap ma can tim: ");
            fgets(idSearch, 20, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(list[i].id, idSearch) == 0) {
                    printf("\nThong tin sinh vien:\n");
                    printf("Ma: %s", list[i].id);
                    printf("Ten: %s", list[i].name);
                    printf("Ngay sinh: %02d/%02d/%04d\n", list[i].dob.day, list[i].dob.month, list[i].dob.year);
                    printf("Dia chi: %s", list[i].address);
                    printf("Dien thoai: %s", list[i].phone);
                    found = 1;
                    break;
                }
            }
            if (!found) {
                printf("Khong tim thay sinh vien!\n");
            }
        }

        else if (choice == 8) {
            printf("Thoat chuong trinh!\n");
        }

    } while (choice != 8);

    return 0;
}


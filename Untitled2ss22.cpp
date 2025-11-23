#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact list[100];
    int n = 0;
    int choice;
    char searchName[50];

    do {
        printf("\n===== MENU QUAN LY DANH BA =====\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        fflush(stdin);

        if (choice == 1) {
            printf("\nNhap ten: ");
            fgets(list[n].name, 50, stdin);

            printf("Nhap so dien thoai: ");
            fgets(list[n].phoneNumber, 15, stdin);

            printf("Nhap email: ");
            fgets(list[n].email, 50, stdin);

            n++;
            printf("Da them lien he thanh cong!\n");
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("Danh ba dang rong!\n");
            } else {
                printf("\n===== Danh sach lien he =====\n");
                for (int i = 0; i < n; i++) {
                    printf("Lien he %d:\n", i + 1);
                    printf("Ten: %s", list[i].name);
                    printf("SDT: %s", list[i].phoneNumber);
                    printf("Email: %s", list[i].email);
                    printf("-------------------------\n");
                }
            }
        }

        else if (choice == 3) {
            printf("Nhap ten can tim: ");
            fgets(searchName, 50, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strstr(list[i].name, searchName) != NULL) {
                    printf("\nTim thay:\n");
                    printf("Ten: %s", list[i].name);
                    printf("SDT: %s", list[i].phoneNumber);
                    printf("Email: %s", list[i].email);
                    found = 1;
                }
            }

            if (!found) {
                printf("Khong tim thay ten nay!\n");
            }
        }

        else if (choice == 4) {
            printf("Nhap ten can xoa: ");
            fgets(searchName, 50, stdin);

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (strstr(list[i].name, searchName) != NULL) {
                    for (int j = i; j < n - 1; j++) {
                        list[j] = list[j + 1];
                    }
                    n--;
                    found = 1;
                    printf("Da xoa lien he thanh cong!\n");
                    break;
                }
            }

            if (!found) {
                printf("Khong co ten nay trong danh ba!\n");
            }
        }

        else if (choice == 5) {
            printf("Thoat chuong trinh!\n");
        }

        else {
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 5);

    return 0;
}


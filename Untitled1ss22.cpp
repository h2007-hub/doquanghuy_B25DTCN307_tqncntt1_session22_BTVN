#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[100]; 
    int n = 0; 
    int choice;

    do {
        printf("\n===== MENU QUAN LY HOC SINH =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh tat ca hoc sinh\n");
        printf("4. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Nhap so luong hoc sinh: ");
            scanf("%d", &n);

            for (int i = 0; i < n; i++) {
                printf("\n--- Hoc sinh %d ---\n", i + 1);
                printf("Nhap ten: ");
                fflush(stdin);
                fgets(students[i].name, 50, stdin);

                printf("Nhap tuoi: ");
                scanf("%d", &students[i].age);

                printf("Nhap diem: ");
                scanf("%f", &students[i].grade);
                fflush(stdin);
            }
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("Chua co du lieu!\n");
            } else {
                printf("\n=== Danh sach hoc sinh ===\n");
                for (int i = 0; i < n; i++) {
                    printf("Hoc sinh %d:\n", i + 1);
                    printf("Ten: %s", students[i].name);
                    printf("Tuoi: %d\n", students[i].age);
                    printf("Diem: %.2f\n", students[i].grade);
                    printf("------------------------\n");
                }
            }
        }

        else if (choice == 3) {
            if (n == 0) {
                printf("Chua co hoc sinh de tinh!\n");
            } else {
                float sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += students[i].grade;
                }
                printf("Diem trung binh: %.2f\n", sum / n);
            }
        }

        else if (choice == 4) {
            printf("Thoat chuong trinh...\n");
        }

        else {
            printf("Lua chon khong hop le!\n");
        }

    } while (choice != 4);

    return 0;
}


#include <stdio.h>

void printMenu() {
    printf("+---Chuong trinh quan ly danh sach so nguyen---+\n");
    printf("|--------------------MENU----------------------|\n");
    printf("|1. Khoi tao mang ban dau                      |\n");
    printf("|2. Hien thi danh sach phan tu                 |\n");
    printf("|3. Chen them 1 so vao vi tri nhap vao         |\n");
    printf("|4. Xoa theo vi tri                            |\n");
    printf("|5. Cap nhat gia tri theo vi tri               |\n");
    printf("|6. Thoat chuong trinh                         |\n");
    printf("+----------------------------------------------+\n");
}

int main() {
    int arr[100], n = 0, choice;

    while (1) {
        printMenu();
        printf("->> Moi ban nhap chuc nang : ");
        scanf("%d", &choice);

        switch (choice) {
        case 1: {
            printf("\n---------------------#1#------------------------\n");
            printf("Nhap so luong phan tu can khoi tao : ");
            scanf("%d", &n);

            for (int i = 0; i < n; i++) {
                printf("\n----------------Phan tu %d-----------------------\n", i + 1);
                printf("Nhap gia tri phan tuu : ");
                scanf("%d", &arr[i]);
            }

            printf("\n<<--- Nhap thanh cong %d phan tu vao mang --->>\n", n);
            break;
        }

        case 2: {
            printf("\n---------------------#2#------------------------\n");
            printf("\n-------DANH SACH CAC PHAN TU TRONG MANG---------\n[");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("]\n");
            break;
        }

        case 3: {
            int pos, value;
            printf("\n---------------------#3#------------------------\n");
            printf("Nhap vi tri can them phan tu : ");
            scanf("%d", &pos);

            printf("Nhap vi tri can them tai vi tri %d : ", pos);
            scanf("%d", &value);

            if (pos < 0 || pos > n) {
                printf("Vi tri không hop le!\n");
                break;
            }

            for (int i = n; i > pos; i--) {
                arr[i] = arr[i - 1];
            }
            arr[pos] = value;
            n++;

            printf("\n<<--Them thanh cong so %d vao vi tri index %d-->>\n", value, pos);
            break;
        }

        case 4: {
            int pos; char confirm;
            printf("\n---------------------#4#------------------------\n");
            printf("Nhap vao vi tri can xoa phan tuu : ");
            scanf("%d", &pos);

            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }

            printf("Ban co chac chan muon xoa phan tu nay khong(Y/N)?\n");
            scanf(" %c", &confirm);

            if (confirm == 'Y' || confirm == 'y') {
                for (int i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("\n<<--Da xoa thanh cong phan tu tai vi tri %d!!-->>\n", pos);
            } else {
                printf("Hay thao tac xoa!\n");
            }

            break;
        }

        case 5: {
            int pos, newVal;
            printf("\n---------------------#5#------------------------\n");
            printf("Nhap vao vi tri phan tu can cap nhat : ");
            scanf("%d", &pos);

            if (pos < 0 || pos >= n) {
                printf("Vi tri khong hop le!\n");
                break;
            }

            printf("Nhap vao gia tri moi (gia tri cu(%d)): ", arr[pos]);
            scanf("%d", &newVal);

            arr[pos] = newVal;

            printf("\n<<Da cap nhat thanh cong phan tu tai vi tri %d>>\n", pos);
            break;
        }

        case 6:
            printf("Thoat chuong trinh...\n");
            return 0;

        default:
            printf("Lua chon khong hop le!\n");
        }

        printf("---------------------###------------------------\n");
    }

    return 0;
}


#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100

int array[MAX_SIZE];
int current_size = 0;

void input_array() {
    printf("Nhap so phan tu: ");
    scanf("%d", &current_size);
    
    printf("Nhap %d phan tu:\n", current_size);
    for (int i = 0; i < current_size; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &array[i]);
    }
}

void print_array() {
    if (current_size == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < current_size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

void add_element() {
    if (current_size >= MAX_SIZE) {
        printf("Mang da day!\n");
        return;
    }
    
    int position, value;
    printf("Nhap vi tri them (0 den %d): ", current_size);
    scanf("%d", &position);
    
    if (position < 0 || position > current_size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Nhap gia tri: ");
    scanf("%d", &value);
    
    for (int i = current_size; i > position; i--) {
        array[i] = array[i - 1];
    }
    
    array[position] = value;
    current_size++;
    printf("Them phan tu thanh cong!\n");
}

void edit_element() {
    if (current_size == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int position, value;
    printf("Nhap vi tri sua (0 den %d): ", current_size - 1);
    scanf("%d", &position);
    
    if (position < 0 || position >= current_size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    
    array[position] = value;
    printf("Sua phan tu thanh cong!\n");
}

void delete_element() {
    if (current_size == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int position;
    printf("Nhap vi tri xoa (0 den %d): ", current_size - 1);
    scanf("%d", &position);
    
    if (position < 0 || position >= current_size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    for (int i = position; i < current_size - 1; i++) {
        array[i] = array[i + 1];
    }
    
    current_size--;
    printf("Xoa phan tu thanh cong!\n");
}

void sort_descending() {
    for (int i = 0; i < current_size - 1; i++) {
        for (int j = i + 1; j < current_size; j++) {
            if (array[i] < array[j]) {
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
    printf("Mang da sap xep giam dan!\n");
}

void sort_ascending() {
    for (int i = 0; i < current_size - 1; i++) {
        for (int j = i + 1; j < current_size; j++) {
            if (array[i] > array[j]) {
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
    printf("Mang da sap xep tang dan!\n");
}

void linear_search() {
    if (current_size == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int value, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    
    printf("Tim thay tai vi tri: ");
    for (int i = 0; i < current_size; i++) {
        if (array[i] == value) {
            printf("%d ", i);
            found = 1;
        }
    }
    
    if (!found) {
        printf("Khong tim thay!");
    }
    printf("\n");
}

void binary_search() {
    if (current_size == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    sort_ascending();
    
    int value;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    
    int left = 0, right = current_size - 1;
    bool found = false;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (array[mid] == value) {
            printf("Tim thay gia tri tai vi tri %d\n", mid);
            found = true;
            break;
        } else if (array[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    if (!found) {
        printf("Khong tim thay gia tri!\n");
    }
}

void sort_menu() {
    int choice;
    printf("\n--- MENU SAP XEP ---\n");
    printf("1. Giam dan\n");
    printf("2. Tang dan\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1:
            sort_descending();
            break;
        case 2:
            sort_ascending();
            break;
        default:
            printf("Lua chon khong hop le!\n");
    }
}

void search_menu() {
    int choice;
    printf("\n--- MENU TIM KIEM ---\n");
    printf("1. Tim kiem tuyen tinh\n");
    printf("2. Tim kiem nhi phan\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1:
            linear_search();
            break;
        case 2:
            binary_search();
            break;
        default:
            printf("Lua chon khong hop le!\n");
    }
}

int main() {
    int choice;
    
    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep mang\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                input_array();
                break;
            case 2:
                print_array();
                break;
            case 3:
                add_element();
                break;
            case 4:
                edit_element();
                break;
            case 5:
                delete_element();
                break;
            case 6:
                sort_menu();
                break;
            case 7:
                search_menu();
                break;
            case 8:
                printf("Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);
    
    return 0;
}

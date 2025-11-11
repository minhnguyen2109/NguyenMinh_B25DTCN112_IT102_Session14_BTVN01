#include <stdio.h>

int find_max(int arr[], int size) {
    int max = arr[0];
    
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    return max;
}

int main() {
    int size;
    
    printf("Enter array size: ");
    scanf("%d", &size);
    
    int numbers[size];
    
    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
    
    int max_value = find_max(numbers, size);
    printf("Max value in array: %d\n", max_value);
    
    return 0;
}

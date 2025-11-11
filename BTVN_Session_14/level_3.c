#include <stdio.h>

int calculate_sum(int first_number, int second_number) {
    int total = first_number + second_number;
    return total;
}

int main() {
    int a, b;
    
    printf("Enter first number: ");
    scanf("%d", &a);
    
    printf("Enter second number: ");
    scanf("%d", &b);
    
    int result = calculate_sum(a, b);
    printf("Sum: %d\n", result);
    
    return 0;
}

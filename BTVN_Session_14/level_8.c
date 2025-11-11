#include <stdio.h>
#include <stdbool.h>

bool check_perfect_number(int number) {
    if (number < 1) {
        return false;
    }
    
    int sum = 0;
    for (int i = 1; i <= number / 2; i++) {
        if (number % i == 0) {
            sum += i;
        }
    }
    
    return sum == number;
}

int main() {
    int first_number, second_number;
    
    printf("Enter first number: ");
    scanf("%d", &first_number);
    
    printf("Enter second number: ");
    scanf("%d", &second_number);
    
    bool result1 = check_perfect_number(first_number);
    bool result2 = check_perfect_number(second_number);
    
    if (result1) {
        printf("%d is perfect number\n", first_number);
    } else {
        printf("%d is not perfect number\n", first_number);
    }
    
    if (result2) {
        printf("%d is perfect number\n", second_number);
    } else {
        printf("%d is not perfect number\n", second_number);
    }
    
    return 0;
}

#include <stdio.h>

long long calculate_factorial(int number) {
    long long factorial = 1;
    
    for (int i = 1; i <= number; i++) {
        factorial *= i;
    }
    
    return factorial;
}

int main() {
    int number;
    
    printf("Enter a number: ");
    scanf("%d", &number);
    
    long long result = calculate_factorial(number);
    printf("Factorial of %d is: %lld\n", number, result);
    
    return 0;
}

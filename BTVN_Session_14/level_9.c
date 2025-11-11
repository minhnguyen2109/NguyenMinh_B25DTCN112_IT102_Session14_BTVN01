#include <stdio.h>

int find_gcd(int first_number, int second_number) {
    while (second_number != 0) {
        int temp = second_number;
        second_number = first_number % second_number;
        first_number = temp;
    }
    return first_number;
}

int main() {
    int a, b;
    
    printf("Enter first number: ");
    scanf("%d", &a);
    
    printf("Enter second number: ");
    scanf("%d", &b);
    
    int gcd = find_gcd(a, b);
    printf("GCD of %d and %d is: %d\n", a, b, gcd);
    
    return 0;
}

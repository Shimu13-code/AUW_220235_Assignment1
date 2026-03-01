#include <stdio.h>
#include <cs50.h>

int main(void)
 {
    int n = get_int("Enter a number: ");
    int sum = 0, odd_count = 0;

    while (n > 0) {
        int digit = n % 10;
        sum += digit;
        if (digit % 2 != 0) {
            odd_count++;
        }
        n = n / 10;
    }
    printf("Sum of digits: %i\nOdd digits: %i\n", sum, odd_count);
}

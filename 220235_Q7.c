#include <stdio.h>
#include <cs50.h>

int main(void) {
    int pin = 5555;
    for (int i = 1; i <= 3; i++) {
        int attempt = get_int("Enter PIN: ");
        if (attempt == pin) {
            printf("Access Granted\n");
            return 0;
        }
    }
    printf("Account Locked\n");
}

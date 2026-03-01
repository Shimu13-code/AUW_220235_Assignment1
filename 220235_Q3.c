#include <stdio.h>
#include <cs50.h>

int main(void) {
    int age = get_int("Age: ");
    int day = get_int("Day type (1=weekend, 0=weekday): ");

    if (age < 10) {
        printf("Ticket: 60\n");
    } else if (age >= 10 && age <= 25) {
        if (day == 0) printf("Ticket: 100\n");
        else printf("Ticket: 120\n");
    } else {
        if (day == 0) printf("Ticket: 140\n");
        else printf("Ticket: 160\n");
    }
    return 0;
}

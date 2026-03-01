#include <stdio.h>
#include <cs50.h>

int main(void)
{
    float total = 0;
    int below_two = 0;

    for (int i = 1; i <= 7; i++) {
        float hours = get_float("Day %i study hours: ", i);
        total += hours;
        if (hours < 2) {
            below_two++;
        }
    }

    printf("Total hours: %.2f\n", total);
    printf("Average hours: %.2f\n", total / 7);
    printf("Days below 2 hours: %i\n", below_two);
    return 0;
}

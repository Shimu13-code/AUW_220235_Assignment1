#include <stdio.h>
#include <cs50.h>
#include <math.h>

int main(void)
 {
    int total = get_int("Total classes: ");
    int attended = get_int("Attended classes: ");

    float percentage = ((float)attended / total) * 100;

    if (percentage >= 75) {
        printf("Allowed to sit in exam\n");
    } else {
        printf("Not allowed\n");
        int needed = ceil(0.75 * total) - attended;
        printf("You needed to attend %i more classes.\n", needed);
    }
    return 0;
}

#include <stdio.h>
#include <cs50.h>

int main(void)
 {
    int booked = 0, empty = 0;

    for (int i = 1; i <= 40; i++) {
        int status = get_int("Seat %i (1=booked, 0=empty): ", i);
        if (status == 1) {
            booked++;
        } else {
            empty++;
        }

        if (booked == 40) {
            printf("Bus is full!\n");
            break;
        }
    }
    printf("Total Booked: %i\nTotal Empty: %i\n", booked, empty);
}

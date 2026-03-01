#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int battery = get_int("Battery percentage: ");
    int connected = get_int("Is charger connected? (1=yes, 0=no): ");

    if (battery < 20 && connected == 0) {
        printf("Connect charger immediately\n");
    } else if (battery >= 20 && battery <= 80) {
        printf("Battery level normal\n");
    } else if (battery > 80 && connected == 1) {
        printf("Unplug charger to save battery health\n");
    }
    return 0;
}

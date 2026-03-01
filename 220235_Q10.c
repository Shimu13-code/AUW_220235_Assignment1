#include <stdio.h>
#include <cs50.h>

int main(void)
 {
    float total = 0;
    while (true) {
        float price = get_float("Enter price (0 to finish): ");
        if (price == 0) break;
        total += price;
    }

    float discount;
    if (total > 2000) {
        discount = total * 0.15;
    } else {
        discount = total * 0.05;
    }

    printf("Total Bill: %.2f\n", total - discount);
}

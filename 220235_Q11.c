#include <stdio.h>
#include<cs50.h>
int main(void)
{
    for (int i = 1; i <= 4; i++) {
        char letter = 'A';
        for (int j = 1; j <= i; j++) {
            printf("%c", letter);
            letter++;
        }
        printf("\n");
    }
    return 0;
}

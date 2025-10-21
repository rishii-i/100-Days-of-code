#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int last_digit = n % 10;
    int first_digit = n;
    int digits = 0;
    while (first_digit >= 10) {
        first_digit /= 10;
        digits++;
    }
    digits++; 
    int mid_part = (n % (int)pow(10, digits - 1)) / 10;
    int swapped = last_digit * (int)pow(10, digits - 1) + mid_part * 10 + first_digit;
    printf("%d\n", swapped);
    return 0;

}

#include <stdio.h>

int main() {
    int num1, num2, max, lcm;

    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    // Find the larger number
    max = (num1 > num2) ? num1 : num2;

    do {
        if (max % num1 == 0 && max % num2 == 0) {
            lcm = max;
            break;
        }

        max++;

    } while (1);

    printf("LCM of %d and %d = %d", num1, num2, lcm);

    return 0;
}


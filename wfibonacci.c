
#include <stdio.h>

int main() {
    int n, i = 1;
    int first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    while (i <= n) {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;

        i++;
    }

    return 0;
}


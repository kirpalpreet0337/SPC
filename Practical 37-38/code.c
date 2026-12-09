// Display prime numbers between intervals using a function
#include <stdio.h>

int isPrime(int n) {
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void displayPrimes(int low, int high) {
    int i;
    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
}

int main() {
    int low, high;
    printf("Enter lower limit: ");
    scanf("%d", &low);
    printf("Enter upper limit: ");
    scanf("%d", &high);
    displayPrimes(low, high);
    return 0;
}

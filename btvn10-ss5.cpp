#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap mot so nguyen bat ky: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("(-)\n");
        n = -n;
    }

    int temp = n;
    int count = 0;
    while (temp > 0) {
        temp /= 10;
        count++;
    }

    for (int i = count - 1; i >= 0; i--) {
        int divisor = (int)pow(10, i);
        int digit = n / divisor;
        printf("%d\n", digit);
        n %= divisor;
    }

    return 0;
}

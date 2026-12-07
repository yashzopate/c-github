#include <stdio.h>

int main()
{
    int n, sum = 0;
    scanf("%d", &n);

    if (10000 <= n && n <= 99999) {
        while (n > 0) {
            sum = sum + (n % 10);
            n = n / 10;
        }
        printf("%d", sum);
    } else {
        printf("Invalid input");
    }
    return 0;
}

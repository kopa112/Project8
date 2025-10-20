#include <stdio.h>
#include <locale.h>

int main() {
    double a;
    int n;
    setlocale(LC_CTYPE, "RUS");

    printf("Введите a: ");
    scanf("%lf", &a);

    printf("Введите n: ");
    scanf("%d", &n);

    double product = 1;

    for (int k = 0; k <= n; k++) {
        double term = a - k * n;
        product *= term;
    }

    printf("Результат: %.2f\n", product);

    return 0;
}
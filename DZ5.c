#include <stdio.h>
#include <math.h>
#include <locale.h>
#define _USE_MATH_DEFINES
int main() {
    setlocale(LC_ALL, "RUS");
    double x, y, F;
    printf("Введите значение x: ");
    scanf("%lf", &x);
    printf("Введите значение y: ");
    scanf("%lf", &y);
    double chisl = x + (2.0 + y) / (x * x);
    double znam = y + 1.0 / sqrt(x * x + 10.0);
    F = chisl / znam;
    printf("F(%.2lf, %.2lf) = %.6f\n", x, y, F);
    return 0;
}

#include <stdio.h>

double tinhTong(double x[], int n)
{
    double s = 0;

    for (int i = 0; i < n; i++)
    {
        s = s + x[i] * x[i];
    }

    return s;
}

int main()
{
    double x[10];

    for (int i = 0; i < 10; i++)
    {
        printf("Nhap x[%d]: ", i + 1);
        scanf("%lf", &x[i]);
    }

    printf("Tong S = %.2lf", tinhTong(x, 10));

    return 0;
}

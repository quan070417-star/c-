#include <stdio.h>

double tinhTong(double x[], int n)
{
    double s = 0;

    for (int i = 0; i < n; i++)
    {
        double t = 1;

        for (int j = 0; j <= i; j++)
        {
            t = t * x[i];
        }

        s = s + t;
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

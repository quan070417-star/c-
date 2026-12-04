#include <stdio.h>

double tinhTong(double x)
{
    double s = x;
    double t = x * x * x / 2;

    s = s + t;

    for (int i = 1; i < 10; i++)
    {
        t = -t * x * x / ((2 * i + 1) * (2 * i + 2));
        s = s + t;
    }

    return s;
}

int main()
{
    double x;

    printf("Nhap x: ");
    scanf("%lf", &x);

    printf("Tong = %.10lf", tinhTong(x));

    return 0;
}

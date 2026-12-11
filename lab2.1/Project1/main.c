#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
	double x, y;
	printf("Enter x:");
	scanf("%lf", &x);
	if (x >= -3.0 && x < 3.0)
	{
		y = 4.0 * sin(3.0 * x) + 3.0 * cos(4.0 * x);
		printf("y = %.2lf", y);
	}
	else if (x >= 10.0 && x < 20.0)
	{
		y = 2.0 * pow(x, 2.0) - 5.0 * x + 9.0;
		printf("y = %.2lf", y);
	}
	else if (x >= 100.0 && x < 1000.0)
	{
		y = log10(pow(x, 2)) / 2.0 - 3.0 * x;
		printf("y = %.2lf", y);
	}
	else
	{
		y = 0;
		printf("y = %.2lf", y);
	}
	return 0;
}
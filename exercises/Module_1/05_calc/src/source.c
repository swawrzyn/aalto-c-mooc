#include <stdio.h>
#include <math.h>
#include "source.h"

void simple_sum(void)
{
	int sum1, sum2;

	scanf("%d %d", &sum1, &sum2);

	printf("%d + %d = %d\n", sum1, sum2, sum1 + sum2);
}

void simple_math(void)
{
	float num1, num2;
	char operator;

	scanf("%f %c %f", &num1, &operator, & num2);

	if (operator== '+') {
		printf("%.1f\n", num1 + num2);
	} else if (operator== '-') {
		printf("%.1f\n", num1 - num2);
	} else if (operator== '*') {
		printf("%.1f\n", num1 * num2);
	} else if (operator== '/') {
		printf("%.1f\n", num1 / num2);
	} else {
		printf("ERR\n");
	}
}

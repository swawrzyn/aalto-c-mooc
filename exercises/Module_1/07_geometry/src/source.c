#include <stdio.h>
#include <math.h>
#include "source.h"

void multi_table(unsigned int xsize, unsigned int ysize)
{
	unsigned int a, b;
	for (a = 1; a <= ysize; a++) {
		for (b = 1; b <= xsize; b++) {
			printf("%4d", a * b);
		}

		printf("\n");
	}
}

void draw_triangle(unsigned int size)
{
	unsigned int a;
	for (a = 1; a <= size; a++) {
		unsigned int b;
		for (b = 1; b <= size; b++) {
			if (b > size - a) {
				printf("#");
			} else {
				printf(".");
			}
		}
		printf("\n");
	}
}

double distance(int x, int y)
{
	return sqrt(x * x + y * y);
}

void draw_ball(unsigned int radius)
{
	int newrad = (int)radius;
	int a;
	for (a = -newrad; a <= newrad; a++) {
		int b;
		for (b = -newrad; b <= newrad; b++) {
			if (distance(b, a) <= newrad) {
				printf("*");
			} else {
				printf(".");
			}
		}
		printf("\n");
	}
}

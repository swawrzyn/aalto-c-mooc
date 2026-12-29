#include <stdio.h>
#include <math.h>
#include "source.h"

void multi_table(unsigned int xsize, unsigned int ysize)
{
	for (int i = 1; i <= ysize; i++) {
		for (int j = 1; j <= xsize; j++) {
			printf("%4d", i * j);
		}
		printf("\n");
	}
}

void draw_triangle(unsigned int size)
{
	for (int i = 1; i <= size; i++) {
		int j = size - i;
		for (int k = 1; k <= j; k++) {
			printf(".");
		}
		for (int k = 1; k <= i; k++) {
			printf("#");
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
	for (int i = -(int)radius; i <= (int)radius; i++) {
		for (int j = -(int)radius; j <= (int)radius; j++) {
			if (distance(i, j) <= radius) {
				printf("*");
			}
			else {
				printf(".");
			}
		}
		printf("\n");
	}
}

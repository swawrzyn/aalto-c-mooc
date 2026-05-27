#include <math.h>
#include <stdio.h>
#include "source.h"

int main(void)
{
	/* Feel free to modify this code to test with different inputs */
	printf("Length of vector (1,2,3): %f\n", vectorlength(1, 2, 3));
	printf("Length of vector (1,1,1): %f\n", vectorlength(1, 1, 1));
	printf("Length of vector (1,0,0): %f\n", vectorlength(1, 0, 0));
	printf("Length of vector (0.3, 0.3, 0.1): %f\n",
	       vectorlength(0.3, 0.3, 0.1));

	// Test internal pow
	printf("HUGE_VAL (double): %f\n", HUGE_VAL);
	printf("HUGE_VALF (double): %f\n", HUGE_VALF);
	printf("HUGE_VALL (double): %f\n", HUGE_VALL);

	// Pole error
	// expression: -0^{-3} = -infinity
	float pole_error_result = powf(-0.0f, -3.0f); // Odd exponent
	printf("\nPole error: %f\n", pole_error_result);

	// underflow
	// expresion: -0.1f^{9999.0f} = -0.0000
	float underflow_error_result = powf(-0.1f, 9999.0f);
	printf("Underflow: %f\n", underflow_error_result);

	// CVE-2020-25665
	// CVE-2023-38606
	// CVE-2026-35415
	// Patriot 1991
}

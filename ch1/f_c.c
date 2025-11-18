#include <stdio.h>

int main() {
	float fahr, celsius;

	const float lower = 0;
	const float upper = 300;
	const float step = 20;

	fahr = lower;

        printf("Fahrenheit \t Celcius \n");
	while (fahr <= upper) {
		celsius = 5.0 * (fahr-32.0) / 9.0;
		printf("%3.0f \t \t %6.1f \n", fahr, celsius);
		fahr = fahr + step;
	}
}

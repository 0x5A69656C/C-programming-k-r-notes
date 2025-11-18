#include <stdio.h>

int main() {
	float fahr, celsius;

	const float lower = 0;
	const float upper = 300;
	const float step = 10;

	celsius = lower;

        printf("Celsius \t Fahrenheit \n");
	while (celsius <= upper) {
		fahr = ((celsius * (9.0/5.0)) + 32);
		printf("%6.0f \t \t %3.1f \n", celsius, fahr);
		celsius = celsius + step;
	}
}

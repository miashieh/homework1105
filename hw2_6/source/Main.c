#include<stdio.h>
#include <math.h>
#define _CRT_SECURE_NO_WARNINGS
int main() {
	double principal = 5000.0;
	int year = 15;
	double amount;
	for (double i = 0.10; i <= 0.120001; i += 0.005) {
		amount = principal * pow(1.0 + i, year);
		printf("rate: %.1lf%%,amount: %.2lf\n", i * 100.0, amount);
	}
}
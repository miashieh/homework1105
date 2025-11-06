#include<stdio.h>
#define _CRT_SECURE_NO_WARNINGS
int main() {
	double interest, principal,rate,days;
	printf("Enter loan principal (-1 to end):");
	scanf_s("%lf", &principal);
	while (principal != -1) {
		printf("Enter interest rate: ");
		scanf_s("%lf", &rate);
		printf("Enter term of the loan in days:");
		scanf_s("%lf", &days);
		interest = principal * rate * days / 365;
		printf("The interest charge is $%.2lf", interest);
		printf("\n");
		printf("\nEnter loan principal (-1 to end):");
		scanf_s("%lf", &principal);
	}
}
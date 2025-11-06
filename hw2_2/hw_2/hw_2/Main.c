#include<stdio.h>
int main() {
	double bonus,result;
	printf("Enter sales in dollars (-1 to end):");
	scanf_s("%lf", &bonus,1);
	while (bonus != -1) {
		result = 200 + bonus * 0.09;
		printf("Salary is:");
		printf("$%.2lf", result);
		printf("\n");
		printf("Enter sales in dollars (-1 to end):");
		scanf_s("%lf", &bonus, 1);
	}
}
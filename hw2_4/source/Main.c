#include<stdio.h>
#define _CRT_SECURE_NO_WARNINGS
int main() {
	double basic, money, extra, salary;
	printf("Enter # of hours worked (-1 to end):");
	scanf_s("%lf", &basic);
	while (basic != -1) {
		printf("Enter hourly rate of the worker($00.00):");
		scanf_s("%lf", &money);
		if (basic > 40) {
			extra = basic - 40;
			salary = basic * money + extra * 1.5 * money;
		}
		else salary = basic * money;
		printf("Salary is $%.2lf", salary);
		printf("\n");
		printf("\nEnter # of hours worked (-1 to end):");
		scanf_s("%lf", &basic);
	}
}
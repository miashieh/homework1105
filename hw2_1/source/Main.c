#include<stdio.h>
#define _CRT_SECURE_NO_WARNINGS
int main() {
	int account;
	double cost, balance, total, credits, limit, newbalance;
	printf("Enter account number (-1 to end):");
	scanf_s("%d", &account);
	while (account != -1) {
		printf("Enter beginning balance:");
		scanf_s("%lf", &balance);
		printf("Enter total charges:");
		scanf_s("%lf", &total);
		printf("Enter total credits:");
		scanf_s("%lf", &credits);
		printf("Enter credit limit:");
		scanf_s("%lf", &limit);
		newbalance = balance + total - credits;
		if (newbalance > limit) printf("Account:%d\nCredit limit:%.2lf\nbalance:%.2lf\nCredit Limit Exceeded\n", account, limit,newbalance);
		printf("\n");
		printf("Enter account number (-1 to end):");
		scanf_s("%d", &account);
	}
}
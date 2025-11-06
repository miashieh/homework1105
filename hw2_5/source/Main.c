#include<stdio.h>
#define _CRT_SECURE_NO_WARNINGS
int main() {
	int length,width;
	printf("length:");
	scanf_s("%d", &length);
	printf("width:");
	scanf_s("%d", &width);
	for (int i = 0; i < width; i++) {
		printf("+");
	}
	printf("\n");
	for (int i = 0; i < length - 2 ; i++) {
		printf("+");
		for (int j = 0; j < width - 2; j++) {
			printf(" ");
		}
		printf("+\n");
	}
	for (int i = 0; i < width; i++) {
		printf("+");
	}
}
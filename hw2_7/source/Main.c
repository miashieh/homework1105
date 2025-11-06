#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS

int main() {
    printf(" (a): 左上角直角三角形\n");
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    printf(" (b): 左下角直角三角形\n");
    for (int i = 1; i <= 10; i++) {
        for (int j = 10; j >= i; j--) {
            printf("*");
        }
        printf("\n");
    }

    printf(" (c): 右上角直角三角形\n");
    for (int i = 10; i >= 1; i--) {
        for (int j = 1; j <= 10 - i; j++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n"); 
    }

    printf(" (d): 右下角直角三角形\n");
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10 - i; j++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
}
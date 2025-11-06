#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS
#define MAX_STARS 9 
#define UPPER_ROWS 5 // (9 + 1) / 2 = 5

void print_symbols(int count, char symbol) {
    for (int k = 0; k < count; k++) {
        printf("%c", symbol);
    }
}

int main() {
    int i, j;
   
    for (i = 1; i <= UPPER_ROWS; i++) {

        print_symbols(UPPER_ROWS - i, ' ');

        print_symbols(2 * i - 1, '*');

        printf("\n"); 
    }

   
    for (i = UPPER_ROWS - 1; i >= 1; i--) {

        
        print_symbols(UPPER_ROWS - i, ' ');

       
        print_symbols(2 * i - 1, '*');

        printf("\n"); 
    }
    return 0;
}
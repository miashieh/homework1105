#include<stdio.h>
#define MAX_SIDE 500
#define _CRT_SECURE_NO_WARNINGS

int main() {
    int side1, side2, hypotenuse;
    long long side1_sq, side2_sq, hypo_sq; 
    int count = 0; 

    printf("Searching for Pythagorean Triples where sides <= %d:\n", MAX_SIDE);
    printf("%8s%8s%8s\n", "Side 1", "Side 2", "Hypo");
    printf("------------------------\n");

    for (side1 = 1; side1 <= MAX_SIDE; side1++) {
        for (side2 = side1; side2 <= MAX_SIDE; side2++) {
            for (hypotenuse = side2 + 1; hypotenuse <= MAX_SIDE; hypotenuse++) {

                side1_sq = (long long)side1 * side1;
                side2_sq = (long long)side2 * side2;
                hypo_sq = (long long)hypotenuse * hypotenuse;

                if (side1_sq + side2_sq == hypo_sq) {
                    printf("%8d%8d%8d\n", side1, side2, hypotenuse);
                    count++;
                }
            }
        }
    }
    printf("Total triples found: %d\n", count);

    return 0;
}
#include <stdio.h>

int main() {
    int rows, i, j;
//Aayush Mitra 10025
    /* Ask user to enter number of rows */
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    /* Outer loop controls the number of rows */
    for (i = 1; i <= rows; i++) {

        /* Inner loop controls the number of columns
           and prints numbers using loop counter */
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        /* Move to next line after each row */
        printf("\n");
    }

    return 0;
}

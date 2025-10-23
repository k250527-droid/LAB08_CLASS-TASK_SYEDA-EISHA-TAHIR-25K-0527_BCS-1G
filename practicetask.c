#include <stdio.h>

int main() {
    int i, j;
    int first[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}};

    int second[3][3] = {
		{10, 11, 12},
        {13, 14, 15},
        {16, 17, 18}};

    int sum[3][3];

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = first[i][j] + second[i][j];
        }
    }

    printf("Sum of the two arrays:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}

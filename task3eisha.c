#include<stdio.h>

int main(){
	printf("Classroom Seating Chart\n");
	printf("----------------------\n");
	printf("(x=student,  o=empty)\n");
	
	int rows = 5, cols = 5;
    char seat[5][5];
    int students = 0, empty = 0;
    int i,j;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if ((i + j) % 2 == 0) {
                seat[i][j] = 'x';
                students++;
            } else {
                seat[i][j] = 'o';
                empty++;
            }
        }
    }
	for (i = 0; i < rows; i++) {
        printf("Row %d ", i + 1);
        for (j = 0; j < cols; j++) {
            printf("%c ", seat[i][j]);
        }
        printf("\n");
    }

    printf("\nSummary:\n");
    printf("Students seated: %d\n", students);
    printf("Empty desks: %d\n", empty);
    printf("Total desks: %d\n", rows * cols);

    return 0;
}

#include<stdio.h>

int main(){
	int i, j, ans;
	
	printf("How many tables do you want?");
	scanf("%d",&ans);
	
	for(i=1; i<6; i++){
		printf("%d:",i);
		for (j=1; j<=ans; j++){
			printf("%5d", i*j);
		}
		printf("\n");
	}
	
	return 0;
}

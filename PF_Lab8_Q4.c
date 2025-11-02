#include <stdio.h>

int main() {
	int seats[3][3]={{1,0,1},{0,0,1},{1,1,0}};
	int i,j,count=0;
	printf("Available seats:\n");
	for(i=0;i<3;i++){
		for (j=0;j<3;j++){
			if (seats[i][j]==0){
				count=count+1;
				printf("Row %d, seat %d\n",i+1,j+1);
			}
		}
	}
	printf("\nThe total seats availble are %d\n",count);
	
	return 0;
}

#include <stdio.h>

int main() {
	int image[4][4]={{1, 0, 1, 0},{0, 1, 0, 1},{1, 1, 0, 0},{0, 0, 1, 1}};
	int inverted[4][4];
	int i,j,count=0;
	printf("Orginal Image:\n");
	for (i=0;i<4;i++){
		for(j=0;j<4;j++){
			printf("%d ",image[i][j]);
			if (image[i][j]==1){
				count=count+1;
				inverted[i][j]=0;
			}
			else{
				inverted[i][j]=1;				
			}
		}
		printf("\n");
	}
	printf("\nInverted Image:\n");
	for (i=0;i<4;i++){
		for(j=0;j<4;j++){
			printf("%d ",inverted[i][j]);
		}
		printf("\n");
	}
	printf("\nNumber of 1s in orignal image: %d\n",count);
	
	return 0;
}

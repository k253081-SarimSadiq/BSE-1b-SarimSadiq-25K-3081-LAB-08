#include <stdio.h>

int main() {
	int i,j,k,x=1,y=4;
	for (i=1;i<=5;i++){
		for (j=1;j<=y;j++){
			printf(" ");
		}
		for (k=1;k<=x;k++){
			printf("*");
		}
		for (j=1;j<=y;j++){
			printf(" ");
			}
		printf("  |  ");
		
		for (j=1;j<=y;j++){
			printf(" ");
		}
		for (k=1;k<=x;k++){
			printf("%d",k);
		}
		for (j=1;j<=y;j++){
			printf(" ");
			}
		printf("  |  ");
		
		for (j=1;j<=y;j++){
			printf(" ");
		}
		for (k=1;k<=x;k++){
			printf("%c",'A'+k-1);
		}
		for (j=1;j<=y;j++){
			printf(" ");
			}	
	
		printf("\n");
		x=x+2,y--;	
	}
	return 0;
}

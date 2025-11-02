#include <stdio.h>

int main() {
	int temperature[6][6]={{100,100,100,100,100,100},
	{100,12, 15, 10, 9,100},
	{100,11, 8, 12, 13,100},
	{100,14, 13, 9, 7,100},
	{100,16, 11, 10, 8,100},
	{100,100,100,100,100,100}};
	int i,j;
	printf("Cold spots found:\n");
	
	for (i=1;i<5;i++){
		for(j=1;j<5;j++){
			if (temperature[i][j]<temperature[i+1][j] &&
			temperature[i][j]<temperature[i-1][j] &&
			temperature[i][j]<temperature[i][j+1] &&
			temperature[i][j]<temperature[i][j-1])
			{
				printf("At position (%d,%d) with temprature %d°C\n",i,j,temperature[i][j]);
			}
		}
	}
	
	
	return 0;
}

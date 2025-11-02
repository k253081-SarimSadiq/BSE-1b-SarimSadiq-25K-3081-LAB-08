#include<stdio.h>
int main()
{
	int class1[4]={85, 92, 78, 90};
	int class2[4]={88, 76, 95, 84};
	int class3[4]={90, 85, 88, 92};
	int i,sum1=0,sum2=0,sum3=0,avg1,avg2,avg3;
	float avg[3];
		
	for(i=0;i<4;i++){
		sum1=sum1+class1[i];
		sum2=sum2+class2[i];
		sum3=sum3+class3[i];
	}

	avg[0]=sum1/4;
	avg[1]=sum2/4;
	avg[2]=sum3/4;
	for(i=0;i<3;i++){
		printf("Average of class %d: %.2f\n",i+1,avg[i]);
	}
}

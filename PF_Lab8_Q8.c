#include <stdio.h>

int main(){
    int i, j;
    printf("Classroom Seating Arrangement (1 = occupied, 0 = empty)\n\n");
   
    for (i = 0; i<5; i++){
        for (j = 0; j < 5; j++){
            if ((i + j) % 2 == 0){
                printf("1 ");
            }
            else{
                printf("0 ");
            }
        }
        printf("\n");
    }
    return 0;
}

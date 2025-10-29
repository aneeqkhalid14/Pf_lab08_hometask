#include <stdio.h>

int main(){
    int array[3][3]= {{1,0,1},{0,0,1},{1,1,0}};
    int i,j, available = 0;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(array[i][j] == 0){
                printf("Seat number %d on row %d is available.\n",j+1,i+1);
                available++;
            }
        }
    }
    printf("\ntotal seats available are %d.",available);
    
}

#include <stdio.h>

int main(){
    int array[4][4] = {{1,0,1,0},{0,1,0,1},{1,1,0,0},{0,0,1,1}};
    int array2[4][4] = {};
    int i,j;
    int white=0;
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            if(array[i][j] == 1){
                array2[i][j] = 0;
                white++;
            }
            else{
                array2[i][j] = 1;
            }
        }
    }
    printf("Original Image text\tInverted Image text\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("%d ",array[i][j]);
        }  
        printf("\t\t");  
        for(j=0;j<4;j++){
            printf("%d ",array2[i][j]);
        }
        printf("\n");
        
    }
    printf("Total white pixels in original image are %d",white);

}

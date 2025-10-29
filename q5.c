#include <stdio.h>

int main(){
    int array[4][4]= {{12,15,10,9},{11,8,12,13},{14,13,9,7},{16,11,10,8}};
    int i,j,temp;
    int cold = 0;
    int north,east,west,south;
    printf("Cold spots found:\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            north = south = east = west = 100;
            if(i-1>=0){
                north = array[i-1][j];
            }
            if(i+1<=3){
                south = array[i+1][j];
            }
            if(j-1>=0){
                west = array[i][j-1];
            }
            if(j+1<=3){
                east = array[i][j+1];
            }
            temp = array[i][j];
            if(temp<north && temp<south && temp<east && temp<west){
                printf("At position (%d,%d) with temperature %d*C\n",i+1,j+1,temp);
            }
        }
        

    }

}

#include <stdio.h>

int main(){
    char array3[5][5] = {};
    char array1[5][5] = {};
    char array2[5][5] = {};
    int i,j,count;
    int digit;
    char letter;
    for(i=0;i<5;i++){
        count = 5;
        digit = 1;
        letter = 65;
        for(j=0;j<5;j++){
            if(j<4-i){
                array1[i][j] = ' ';
                array2[i][j] = ' ';
                array3[i][j] = ' ';
                count--;
            }
            else{
                array1[i][j] = '0'+ digit;
                array2[i][j] = '*';
                array3[i][j] = letter;
                digit++;
                letter++;
            }
        }
    }
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            printf("%c ",array1[i][j]);
        }
        printf("\t");
        printf("|");
        printf("\t");
        for(j=0;j<5;j++){
            printf("%c ",array2[i][j]);
        }
        printf("\t");
        printf("|");
        printf("\t");
        for(j=0;j<5;j++){
            printf("%c ",array3[i][j]);
        }                
        printf("\n");
    }
}

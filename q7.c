#include <stdio.h>

int main(){
    char array3[5][9] = {};
    char array1[5][9] = {};
    char array2[5][9] = {};
    int i,j,k,l,o,middle,count;
    int digit;
    char letter;      
    count = 4;
    middle = 1;
    for(i=0;i<5;i++){
        digit = 1;
        letter = 65;
            for(k=0;k<count;k++){
                array1[i][k] = ' ';
                array2[i][k] = ' ';
                array3[i][k] = ' ';
            }
            for(l=0;l<i*2+1;l++){
                array1[i][count+l] = '0'+ digit;
                array2[i][count+l] = '*';
                array3[i][count+l] = letter;
                digit++;
                letter++;
            }
            for(o=count + i*2+1;o<9;o++){
                array1[i][o] = ' ';
                array2[i][o] = ' ';
                array3[i][o] = ' ';
            }
            
            count--;
    }
    for(i=0;i<5;i++){
        for(j=0;j<9;j++){
            printf("%c ",array1[i][j]);
        }
        printf("\t");
        printf("|");
        printf("\t");
        for(j=0;j<9;j++){
            printf("%c ",array2[i][j]);
        }
        printf("\t");
        printf("|");
        printf("\t");
        for(j=0;j<9;j++){
            printf("%c ",array3[i][j]);
        }                
        printf("\n");
    }
}


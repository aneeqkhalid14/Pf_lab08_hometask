#include <stdio.h>

int main(){
    int array[2][12] ={{12,10,15,8,5,20,25,30,10,5,8,15},{10,12,18,9,6,22,28,35,12,7,9,16}};
    int i,j,pictures;
    for(i=1;i<=2;i++){
        for(j=1;j<=12;j++){
            pictures = array[i-1][j-1];
            printf("Year %d, Month %d: %d Photos\n",i,j,pictures);
        }
    }
}

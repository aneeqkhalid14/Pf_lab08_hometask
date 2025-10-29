#include <stdio.h>

int main(){
    int array[3][5] = { {1,85,92,78,90},{2,88,76,95,84},{3,90,85,88,92}};
    int i,j ,class1 = 0, class2 = 0, class3 = 0;
    for( i=0;i<3;i++){
        for(j=1;j<5;j++){
            if(i==0){
                class1 = class1 + array[i][j];
            }
            if(i==1){
                class2 = class2 + array[i][j];
            }
            if(i==2){
                class3 = class3 + array[i][j];
            }
        }
    }
    float avg1 = class1/4.0;
    float avg2 = class2/4.0;
    float avg3 = class3/4.0;
    printf("Average for class 1 is %.2f\n",avg1);
    printf("Average for class 2 is %.2f\n",avg2);
    printf("Average for class 3 is %.2f\n",avg3);
    
}

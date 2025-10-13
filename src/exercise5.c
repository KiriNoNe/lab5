#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    double nums[10][3];
    double nums2[3][10];
    double result[10][10];
    for (int i = 0; i <10; i++){
        for (int j = 0; j<3; j++){
            scanf("%lf",&nums[i][j]);
        }
    }
    for (int i = 0; i <3; i++){
        for (int j = 0; j<10; j++){
            scanf("%lf",&nums2[i][j]);
        }
    }
    for (int i = 0; i <10; i++){
        for (int j = 0; j<10; j++){
            result[i][j] += nums[i][j]*nums2[j][i];
        }
    }
    printf("\n");
    for (int i = 0; i <10; i++){
        for (int j = 0; j<10; j++){
            printf("%f ", result[i][j]);
        }
    }
    printf("\n");
    
    return 0;
}


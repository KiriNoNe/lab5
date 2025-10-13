#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    double nums[10];
    for (int i = 0; i < 10; i++){
        scanf("%lf",&nums[i]);
    }

    for (int i = 9; i > -1; i--){
        printf("%f ",nums[i]);
    }
    return 0;
}

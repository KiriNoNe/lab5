#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    double nums[10];
    double nums2[10];
    for (int i = 0; i < 10; i++){
        scanf("%lf",&nums[i]);
    }
    double X = atoi(argv[1]);
    int K = atoi(argv[2]);

    int j = 0;
    for (int i = 0; i <10 ; i++){
        if (i == K){
            nums2[i] = X;
            if (j > 0){
                j--;
            }
        }
        else{
            nums2[i] = nums[j];
        }
        j++;
    }

    for (int i = 0; i< 10; i++){
        printf("%f ", nums2[i]);
    }
    printf("\n");
    return 0;
}

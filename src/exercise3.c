#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    double nums[10];
    double nums2[10];
    for (int i = 0; i < 10; i++){
        scanf("%lf",&nums[i]);
    }
    int K = atoi(argv[1]);
    if (K < 0){
        K = 10 + K;
    }

    for (int i = 0; i <10 ; i++){
    nums2[(i+K)%10] = nums[i];
    }

    for (int i = 0; i< 10; i++){
        printf("%.3f ", nums2[i]);
    }
    return 0;
}

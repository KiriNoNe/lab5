#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    int nums[10];
    int nums2[10];
    for (int i = 0; i < 10; i++){
        scanf("%d",&nums[i]);
    }
    int K = atoi(argv[1]);
    if (K > 0){
        for (int i = 0; i <10 ; i++){
        nums2[(i+K)%10] = nums[i];
        }
    }
    else {
        K = 10 + K;
        for (int i = 0; i <10 ; i++){
        nums2[(i+K)%10] = nums[i];
        }
    }
    for (int i = 0; i< 10; i++){
        printf("%.1d ", nums2[i]);
    }
    return 0;
}

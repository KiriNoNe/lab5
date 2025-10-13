#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    int nums[10];
    int nums2[10];
    for (int i = 0; i < 10; i++){
        scanf("%d",&nums[i]);
    }
    int X = atoi(argv[1]);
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
        printf("%d ", nums2[i]);
    }
    printf("\n");
    return 0;
}

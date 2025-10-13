#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    int nums[10];
    for (int i = 0; i < 10; i++){
        scanf("%d",&nums[i]);
    }

    for (int i = 9; i > -1; i--){
        printf("%d ",nums[i]);
    }
    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    int nums[10];
    for (int i = 0; i < 10; i++){
        scanf("%d",&nums[i]);
    }
    int suma = 0;
    for (int i = 0; i < 10; i++){
        suma += nums[i];
    }
    printf("\nresult = %.1f\n",(float)suma/10);
    return 0;
}

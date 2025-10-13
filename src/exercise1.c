#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    double nums[10];
    for (int i = 0; i < 10; i++){
        scanf("%lf",&nums[i]);
    }
    double suma = 0;
    for (int i = 0; i < 10; i++){
        suma += nums[i];
    }
    printf("\n%.2f\n",(suma/10));
    return 0;
}

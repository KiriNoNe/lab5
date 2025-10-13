#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv){
    float nums[10];
    for (int i = 0; i < 10; i++){
        scanf("%f",&nums[i]);
    }
    float suma = 0;
    for (int i = 0; i < 10; i++){
        suma += nums[i];
    }
    printf("\n%.2f\n",(float)suma/10);
    return 0;
}

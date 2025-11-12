#include <stdio.h>
#include<math.h>

float h(float A, float B);

int main(){

    float A,B;

    printf("Informe o valor do cateto A e B:");
    scanf("%f %f",&A ,&B);
    h(A,B);

    return 0;
}

float h(float A, float B){
    float result;

    result = sqrt((pow(A, 2)+pow(B, 2)));

    printf("A hipotenusa eh igua a %0.2f .", result);

    return 0;
}



  


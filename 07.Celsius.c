#include <stdio.h>
#include<math.h>

float grau(float temp);

int main(){
    float temp;

    printf("Informe  a temperatura em Celsius:\n");
    scanf("%f",&temp);
    grau(temp);
   
    return 0;
}

float grau(float temp){

    float f;

     f = temp*(9.0/5.0)+32.0;

    printf("A temperatura em fahrenheit eh %0.2f", f);
    
    return 0;
}

  


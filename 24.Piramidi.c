#include <stdio.h>
/*
escreva uma função que gera um triângulo de altura e lados n e base 2*n-1. Por
exemplo, a saída para n = 6 seria:
  
*/
void linha(int n1);

int main(){
    int n1;

    printf("Informe a altura do triangulo : ");
    scanf("%d",& n1 );
   

    linha(n1);

    return 0;
}

void linha(int n1){

      for (int i = 1; i <= n1; i++) {

       for (int h = 1 ; h <= n1 - i ;h++)
       {
        printf(" "); 
       }
       
        for (int j = 1; j <= 2 * i -1 ; j++) {  
            printf("*");
        }
       
        printf("\n"); 
    }
    
    
}
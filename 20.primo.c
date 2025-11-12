#include <stdio.h>

int primo(int n1);

int main(){
    int n1,c;

    printf("Informe um numero: ");
    scanf("%d",& n1 );

    c = primo(n1);

    printf("existem %d numeros primos abaixo de %d",c,n1);

    return 0;
}

int primo(int n1){
    int c = 0;
   if (n1 < 1)
   {
    printf("0 numeros primos");;
   }
   else 
   {
    for (int i = 1; i <= n1; i++) {
    if (n1 % i == 0) {
        c++;
    }
         
    }
   }
   
   
   return c; 
}
#include <stdio.h>

int inter(int num1, int num2);

int main(){
    int num1,num2;

    printf("Informe o primeiro numero: ");
    scanf("%d",&num1 );
    printf("Informe o segundo numero: ");
    scanf("%d",&num2 );
    
    inter(num1,num2);
     

    return 0;
}

int inter(int num1, int num2){
    int soma = 0;
    if (num1 == num2)
    {
        printf("Sua soma eh 0 ");
    }
    else if (num1 < num2 )
    {
        for (int i = num1 + 1; i < num2; i++)
    { 
        soma += i;      
    }
    printf("A soma dos numeros nos intervalos entre %d e %d eh de %d",num1,num2,soma); 
    }
    else
      
    {
          for (int i = num2 + 1; i < num1; i++)
    {    
        soma += i;      
    }

    printf("A soma dos numeros nos intervalos entre %d e %d eh de %d",num1,num2,soma);
    }   

    return 0;
}
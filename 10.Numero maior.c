#include <stdio.h>
#include <math.h>

float maior(float n1, float n2);

int main(){
    float n1, n2;

    printf("Informe o primeiro numero: ");
    scanf("%f",& n1);
    printf("\nInforme o segundo numero: ");
    scanf("%f",& n2);
    maior(n1, n2);
        
    return 0;
}

float maior(float n1, float n2){
    float maior;
    if (n1>n2)
    {
        maior = n1;
        return printf("%0.2f eh o maior", maior);
    } else if ( n1 == n2)
    {
        return printf("Os numeros sao iguais");
    } else 
    {
        maior = n2;
        return printf("%0.2f eh o maior", maior);
    }
    
    
    

}


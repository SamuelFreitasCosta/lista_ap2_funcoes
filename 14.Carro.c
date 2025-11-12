#include <stdio.h>

float Km(float KmP, float gaso);

int main(){
    float kmp, gaso;

    printf("Informe o Km a ser percorrido: ");
    scanf("%f",& kmp );
    printf("Informe quantos litros por km seu carro faz: ");
    scanf("%f",& gaso);

     Km(kmp, gaso);
    
    

    return 0;
}

float Km(float KmP, float gaso){
    float calc;

    calc = KmP/gaso;

    if (calc < 8)
    {
        return printf("\nVenda o carro!");
    } else if ( calc >= 8 && calc <= 14)
    {
        return printf("\nEconomico!");
    } else if (calc > 14)
    {
         return printf("\nSuper economico!");
    }
    
    
    return 0;
}
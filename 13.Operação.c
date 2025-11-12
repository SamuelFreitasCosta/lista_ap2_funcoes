#include <stdio.h>
#include <math.h>

float ope(float num1, float num2, char op);

int main(){
    float num1, num2, result;
    char op;

    printf("Informe dois valores numericos: ");
    scanf("%f %f",& num1, & num2 );
    printf("\nInforme sua operçao, +, -, *, / : ");
    scanf("%s",& op );

    result = ope(num1, num2, op);

    printf("O valor da operacao escolhida dos numeros eh: %.2f", result);
       

  
    return 0;
}

float ope(float num1, float num2, char op){
    float result;

    if (op == '+')
    {
        result = num1 + num2;

        return result;
    } 
    else if (op == '-')
    {
        result = num1 - num2;

        return result;
    } 
    else if (op == '*')
    {
        result = num1 * num2;

        return result;
    } 
    else if (op == '/')
    {
        result = num1 / num2;

        return result;
    }
    
return 0;
}

 


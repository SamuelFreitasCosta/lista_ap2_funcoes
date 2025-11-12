#include <stdio.h>
#include <math.h>

int SN(int num1);

int main(){
    int num1,result;
    

    printf("Informe um numero maior que 0 : ");
    scanf("%d",& num1);
    
    if (num1 <= 0)
    {
         printf("Numero invalido");
        return 0;
        
    }

    result = SN(num1);

    printf("A soma dos numeros %d eh de %d", num1,result);

    return 0;
}

int SN(int num1){
    int result=0;

    while (num1>0)
    {
        result += num1 % 10;
        num1 /=  10;
    }
       

    return result;
}
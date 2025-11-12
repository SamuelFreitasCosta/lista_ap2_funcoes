#include <stdio.h>

float tri(float a, float b, float c);

int main(){
    float a,b,c;

    printf("Informe a aresta A: ");
    scanf("%f",& a);
    printf("Informe a aresta B: ");
    scanf("%f",& b);
    printf("Informe a aresta C: ");
    scanf("%f",& c);
    tri(a,b,c);
   
    

    return 0;
}

float tri(float a, float b, float c){

    if (a < b+c && b < a+c && c < a+b)
    {
        if (a == b && b == c)
        {
            return printf("\nForma-se um triangulo equilatero"); 
        } 
        else if (a == b ||c == b ||a == c )
        {
            return printf("\nForma-se um triangulo isosceles");
        }
        else 
        {
            return printf("\nForma-se um triangulo escaleno");
        }  
        
    } else
    {
        return printf("Nao forma um triangulo");
    }
    
    
}
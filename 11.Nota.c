#include <stdio.h>
#include <math.h>

float nota(float port,float mat,float his, char letra);

int main(){
    float port, mat, his;
    char letra;

    printf("Informe sua nota em Portugues: ");
    scanf("%f",& port);
    printf("\nInforme sua nota em Matematica: ");
    scanf("%f",& mat);
    printf("\nInforme sua nota em Historia: ");
    scanf("%f",& his);
    printf("\nEscolaha a letra A ou P em maiusculo! : ");
    scanf("%s", &letra);
    nota(port, mat, his,letra);

    return 0;
}

float nota(float port,float mat,float his, char letra){
    float result;

    if (letra == 'A')
    {
        result = (port+mat+his)/3;

        printf("A media aritimetrica das materias eh %0.1f", result);

        return (result);

    } else if (letra == 'P')
    {
        result = ((port*5)+(mat*3)+(his*2))/10;
        
        printf("A media ponderada das materias eh %0.1f", result);

        return (result);
    }
    

    return 0;
}
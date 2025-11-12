#include <stdio.h>
#include <math.h>

float volume(float alt, float raio);

int main(){
    float alt, raio;

    printf("Informe a altura do clindro: ");
    scanf("%f",& alt);
    printf("\nInforme o raio do clindro: ");
    scanf("%f",& raio);
    volume(alt, raio);
    
    return 0;
}

float volume(float alt, float raio){
    float vol;

    vol = 3.141592*(pow(raio,2))*alt;

    printf("O volume do cilindro eh %0.2f", vol);

    return 0;
}
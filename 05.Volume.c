#include <stdio.h>
#include<math.h>

float volume(float raio);

int main(){
    float raio;

    printf("Informe o Raio da esfera: ");
    scanf("%f",& raio);
    volume(raio);
   
    return 0;
}

    float volume(float raio){
        float volume;
        raio = pow(raio, 3);

        volume = (4.0/3.0)*3.14*raio;

        printf("O volume da esfera eh de %0.2f ", volume);

        return 0;
    }


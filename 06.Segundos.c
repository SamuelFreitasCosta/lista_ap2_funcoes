#include <stdio.h>
#include<math.h>

int tempo(int hora, int minuto, int segundo);

int main(){
    int hora,minuto,segundo;

    printf("Informe 3 numeros, representados como HORA, MINUTO, SEGUNDO:\n");
    scanf("%d %d %d",&hora, &minuto, &segundo);
    tempo( hora, minuto, segundo);
 
   
    return 0;
}

int tempo(int hora,int minuto,int segundo){
    int HS,MS,total;
    HS = (60*hora)*60;
    MS = 60*minuto;
    total = HS+MS+segundo;

    printf("%d horas %d minutos e %d segundos, equivalem a %d segundos.", hora, minuto, segundo, total);

    return 0;
}

  


#include <stdio.h>

int fat(int n1);

int main(){
    int n1,resu;
    

    printf("Informe um numero: ");
    scanf("%d",& n1 );
   
    resu = fat(n1);
    printf("\n %d! eh igual a %d",n1,resu);
    

    return 0;
}

int fat(int n1){
    int mult=1;
    for (int i = 1; i <= n1; i++)
    { 
        mult*=i;
    }
    
    return mult;
}
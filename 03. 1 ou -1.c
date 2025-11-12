#include <stdio.h>

int PN(int n1);

int main(){
    int n1;

    printf("Informe um numero Positivo ou negativo!: ");
    scanf("%d",& n1);
    PN(n1);

    return 0;
}

int PN(int n1){


    if (n1 > 0)
    {
        n1 = 1;
    } else if(n1 < 0){
        n1 = -1;
    } else if( n1 == 0){
        n1 = 0;
    }

    printf("\n %d", n1);
    return n1;
}



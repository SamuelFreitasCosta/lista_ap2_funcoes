#include <stdio.h>

int desenha_linha(int linha);

int main(){
    int linha;

    printf("Informe um numero para formar a linha: ");
    scanf("%d",& linha );
    
    desenha_linha( linha);
    

    return 0;
}

int desenha_linha(int linha){
    
    for (int i = 0; i < linha; i++)
    {
        printf("=");
    }

return 0;
    
}
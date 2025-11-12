#include <stdio.h>

int linha(int n1);

int main(){
    int n1;

    printf("Informe o numero de linhas de ! : ");
    scanf("%d",& n1 );
   
    linha(n1);

    return 0;
}

int linha(int n1){
      for (int i = 1; i <= n1; i++) {      
        for (int j = 1; j <= i; j++) {  
            printf("!");
        }
        printf("\n"); 
    }
    
    return 0;
}
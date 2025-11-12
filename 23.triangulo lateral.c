#include <stdio.h>

int tri(int vt);

int main(){
    int n1,vt;

    printf("Informe o valor desejado: ");
    scanf("%d",&n1 );

    vt = (2*n1)-1;
   
    tri(vt);

    return 0;
}


int tri(int vt){
    for (int i = 1; i <= vt; i++){
        for (int j = 1; j <= i; j++)
        {
             printf("*");
        }
        printf("\n");
    }
    for (int i = vt-1; i >= 1; i--)
    {
        for (int j = 1; j <= i ; j++)
        {
             printf("*");
            
        }
      
        printf("\n");
    }
    
    return 0;
}
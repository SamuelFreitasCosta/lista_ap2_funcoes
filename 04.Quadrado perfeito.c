#include <stdio.h>
#include<math.h>
int qp(int n1);

int main(){
    int n1;
    printf("Infome um Numero!: ");
    scanf("%d",& n1);

    qp(n1);
    return 0;
}

int qp(int n1){
    if (n1 <  0)
    {
        return 0;
    }    
        int raiz = sqrt(n1);

        if (raiz*raiz==n1) {
            printf("%d eh um quadrado perfeito!", n1);
        } else {
            printf("%d nao eh um quadrado perfeito!", n1);
        }
         
    return n1;
}


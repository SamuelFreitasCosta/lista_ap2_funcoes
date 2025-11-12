#include <stdio.h>

int xz(int x , int z);

int main(){
    int x , z, resu;
    
    printf("Informe o primeiro valor: ");
    scanf("%d",& x );
    printf("Informe o segundo valor: ");
    scanf("%d",& z );
    resu = xz(x,z);

    printf("%d elevado a %d = %d",x,z,resu);    



    return 0;
}

int xz(int x , int z)
{
    int mult=1;
    for (int i = 1 ; i <= z; i++)
    {   
        mult *= x;
    }
return mult;    
}
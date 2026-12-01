#include <stdio.h> 
int main (void){
    int n;
    int a=0,b=1,s;
    printf("cuanto numeros de la serie quieres ver\n");
    scanf("%d",&n);
    for ( int i = 0; i < n; i++){
        printf("%i\n",a);
        s=a+b;
        a=b;
        b=s;
    }
    return 0; 
}
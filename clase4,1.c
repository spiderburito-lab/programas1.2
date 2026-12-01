#include<stdio.h>
int main (void){
    int i=0;
    float e,b;
    printf("ingresa estaturas"); 
    for (; i == 0; ){
        scanf("%f",e); 
        if (e>0){
            b=b+e;
        }else{
            i+1;  
            } 

    }
    b=b/e;  
    printf("el promedio es %f",b);
    return 0;
}
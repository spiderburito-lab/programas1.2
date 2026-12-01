#include<stdio.h>
int main (void){
    int a;
    float e,b; 
    printf("cuantas personas son?");
    scanf("%i",a);
    for (int i = 0; i <= a; i++){
        printf("la estatura de la %i",i);
        scanf("%f",e); 
        b=b+e;  
    }
    b=b/a; 
    printf("el promedio es %f",b);
    






}
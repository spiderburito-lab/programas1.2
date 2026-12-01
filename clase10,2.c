#include <stdio.h>
int main (void){
    int n,a=1;
    scanf("%i",&n);  
    for(int i = 0; i <n; i++){
        for(int j = 0; j<a+1; j++){
            printf("*");
        }
        printf("\n");
        a+=1;
    }
    return 0;
}

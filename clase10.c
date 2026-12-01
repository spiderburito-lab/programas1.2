#include <stdio.h>
int main (void){
    int n;
    scanf("%i",&n);  
    for(int a = n; a >= 1; a--){
        for(int i = 0; i < a; i++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

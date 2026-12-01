#include<stdio.h>
int main (void){
    int n,c=1,e,s;
    printf("ingrese n\n");
    scanf("%d",&n);
    s=n;
    for (; c<n; n--){
    e=s*(n-1);
    s=e;
    }
    printf("resultado %i\n",e);    
return 0;  
}
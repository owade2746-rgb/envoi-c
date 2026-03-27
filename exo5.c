#include<stdio.h>
int main(){
int x,n,somme=0,cpt=0;
float moy,moyi;
do{
    printf("Saisir n entier:");
    scanf("%d",&n);
    }while(n<0);
    for(int i=0;i<n;i++){
        do{
            puts("Veuillez saisir un entier");
            scanf("%d",&x);
        }while(x>0);
    }
return 0;
}



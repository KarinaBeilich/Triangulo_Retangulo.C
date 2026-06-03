#include <stdio.h>

int main() 
{
    int i, j,a;

    printf("\n======================================================\n");
    printf("\tVamos imprimir um triangulo retangulo\n");
    printf("\tDigite a altura que deseja: ");
    scanf("%d",&a);
    printf("\n======================================================\n");

    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");
    printf("\tExibindo Triangulo retangulo de altura %d: \n", a);
    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");

 
    for(i = 1; i <= a; i++) {
        
        
         for(j = 1; j <= a - i+a; j++) {
            printf("  "); 
        }
        
        
        for(j = 1; j <= i; j++) {
            printf("X ");  
        }
        
        
        printf("\n");
    }
    printf("\n");
    printf("\n");

    printf("\n======================================================\n");
    printf("\tFicou bonito, vamos inverter?\n");
    printf("\n======================================================\n");

    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");
    printf("\tExibindo Triangulo retangulo invertido de altura %d:\n", a);
    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");
    
    for(i = 1; i <= a; i++) {
    printf(" \t  ");
    
    for(j = 1; j < i; j++) {
        printf("  "); 
    }
    
   
    for(j = 1; j <= a - i + 1; j++) {
        printf("X ");
    }
    
    printf("\n");
    }

    int m,k,t;
    
    
    
    printf("\n======================================================\n");
    printf("\tVamos imprimir um triangulo retangulo\n");
    printf("\tDigite a altura que deseja: ");
    scanf("%d",&t);
    printf("\n======================================================\n");

    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");
    printf("\tExibindo Triangulo retangulo de altura %d: \n", t);
    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");

    
    for(m=1;m<=t;m++){
        for(k=1;k<=m;k++){
            printf("X ");
        }
        printf("\n");
    }
    
    
    printf("\n======================================================\n");
    printf("\tFicou bonito, vamos inverter?\n");
    printf("\n======================================================\n");

    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");
    printf("\tExibindo Triangulo retangulo invertido de altura %d:\n", t);
    printf("\n-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-.-\n");

    printf("\n");
    
    for(m=t;m>=1;m--){
        for(k=1;k<=m;k++){
            printf("X ");
        }
        printf("\n");
    }
    

    return 0;

}
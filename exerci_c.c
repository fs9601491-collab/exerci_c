#include <stdio.h>
int main() {
    int n,m,i,cpt=0;
    printf("entrez n entiers positifs");
    scanf("%d", &n);
    for(i=0; i<n; i++){
        printf("veuillez saisir un entier ", i+1);
        scanf("%d", &m);

        if(m%2!=0){
            cpt++;
        }
    }
    printf("le nombre d'entiers impairs est : %d\n", cpt);


    return 0;


    }

#include "stdio.h"
#include "stdlib.h"
 int* allouer (int nbm){
    int *caisse=malloc(nbm *sizeof(int));
    return caisse;
 }
 int revient(int*caisse, int vola,int nbm){
    if(caisse==NULL || vola<=0)
    return -1;
    int minimum=caisse[0];
    for(int i=0;i<nbm;i++){
        if(caisse[i]<minimum)
        minimum=caisse[i];
        if(caisse[i]<=0)
        return -1;
    }
 int limite= vola + minimum-1;
int *possible=malloc((limite+1)*sizeof(int));
if(possible==NULL)
return -1;
for(int i=0;i<=limite;i++)
    possible[i]=0;
    possible[0]=1;
    for(int i=1;i<=limite;i++){
        for(int j=0;j<nbm;j++){
            if(i>=caisse[j] && possible[i-caisse[j]]==1){
                possible[i]=1;
            break;
        }
    }
}
int resultat=-1;
 for(int d=0 ; d < minimum ; d++){
     if(*(possible + vola + d)==1){
     resultat=vola+d;
     break;
     }
     if(d>0 && vola>=d && 
    *(possible+ vola-d)){
    resultat=vola-d;
    break;
}
}
  
 free(possible);
 return resultat;
}
int main (void){
    int nbm =3;
    int vola=2000000;
    int *caisse=allouer(nbm);
    caisse[0]=100;
    caisse[1]=500;
    caisse[2]=1000;
 printf("la monnaie est %d\n",revient(caisse,vola,nbm));
    free(caisse);
    return 0;
}
 

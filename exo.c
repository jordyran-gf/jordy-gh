#include <stdio.h>
int main(){
 int l=11, r=1000;
 while (l<=r)
 {
 int k=l , j=0;
while(k>=10){
    k-=10;
    j++;
}
int somme=j+k;
int diviseur=2;
int test=1;
 while(diviseur*diviseur<=somme){
    int q=somme/diviseur;
    if (somme-q*diviseur==0)
    {
        test=0;
    }
      diviseur++;
 }
 if(test && somme>1){
    printf("%d\n",l);
 }
 l++;
 }
 return 0;
}
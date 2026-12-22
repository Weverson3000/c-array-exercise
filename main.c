#include <stdio.h>
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int vet[10];

int main(){

      for(int i=0;i< 10;i++){
        vet[i]= rand() % 10;
      
      }
      
      for(int i = 0 ; i< 10 ;i++){
      
        //printf("%d ",vet[i]);
      
      }
float a=1;
float w1=3 ;
float w2=6;
float w3=9;
int obj = 10;

  do{

    a = a*w1;

    a = a*w2;

    a = a*w3;

    w1= a - 10;

    w2= w1 * w1;

    w3 = w1/w2;

     printf("%d ",a);
  }while(a <= obj);

  return 0;
  }
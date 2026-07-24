
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
   srand(time(NULL));
   int array[10] = {};
   for(int i = 2 ; i<10 ; i++){
       array[i] = rand()% 10 +2;
       if(array[i]%2==0){
           int even_array[10]= {};
           int even_index = 0;
           even_index++;
           even_array[even_index] = array[i];
           if(even_array[even_index]%2==0){
               printf("even_array:%d\n",even_array[even_index]);
               if(even_array[even_index]==2){
                   printf("prime_number:%d\n",even_array[even_index]);
               }else if(even_array[even_index]%2==0){
                   printf("not a prime number:%d\n",even_array[even_index]);
               }
               
           }
       }else if(array[i]%2!=0){
           int odd_array[10]= {};
           int odd_index = 0;
           odd_index++;
           odd_array[odd_index]= array[i];
           printf("odd_array:%d\n",odd_array[odd_index]);
           if(odd_array[odd_index]==3||odd_array[odd_index]==5||odd_array[odd_index]==7){
               printf("prime_number:%d\n",odd_array[odd_index]);
           }else if(odd_array[odd_index]%3==0||odd_array[odd_index]%5==0||odd_array[odd_index]%7==0){
               printf("not a prime number:%d\n",odd_array[odd_index]);
           }
       }
   }
}
#include <stdio.h>
#include <string.h>
int main(){
     int n;
     int pal;
     scanf ("%d", &n);
     char word [n][100];
     for (int i = 0; i<n; i++){
       scanf ("%s", word[i]);
     }
     for (int i = 0; i<n; i++){
         pal = 1;
        for (int j = 0; j<strlen(word[i])/2; j++){
            if (word[i][j]!= word[i][strlen(word[i]) - j - 1]){
            pal = 0;
            break;}
        }
        if (pal){
        printf ("%s", word[i]);
        return 0;
     }

   
     }
     printf (" ");
   return 0;

     
}
#include <stdio.h>
#include <string.h>

int main(){
     char s [3000];
     char reversed[3000];
     int k=0;
     scanf ("%s", s);
     for (int i = 0; i < strlen(s); i++){
       if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U' || s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i]== 'i' || s[i] == 'u' ){
           reversed[k] = s[i];
           k++;
       }
     }
     reversed[k] = '\0';
     for (int i = 0; i < strlen(reversed) / 2 ; i++){
        int temp = reversed [i];
        reversed[i] = reversed[strlen(reversed)-1-i];
        reversed[strlen(reversed)-1-i] = temp;

     }
     k = 0;
     for (int i = 0; i < strlen(s); i++){
       if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U' || s[i] == 'a' || s[i] == 'e' || s[i] == 'o' || s[i]== 'i' || s[i] == 'u' ){
         s[i] = reversed[k];
         k++;
       }
    }
    printf ("%s", s);
     
    return 0;
}
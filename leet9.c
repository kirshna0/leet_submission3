#include <stdio.h>

int main(){
     int m,n;
     printf ("Enter number of rows and columns: ");
     scanf ("%d %d", &m, &n);

     int arr[m][n];
     for (int i = 0; i<m; i++){
        for (int j = 0; j<n; j++ ){
            scanf ("%d", &arr[i][j]);
        }
     }
     
     printf("\n");
     for (int i = 0; i<m; i++){
        for (int j = 0; j<n; j++ ){
       arr[i][j] = arr[j][i];
     }
    }
     printf("\n");
     for (int i = 0; i<m; i++){
        for (int j = 0; j<n/2; j++ ){
       int temp = arr[i][j];
       arr[i][j] = arr[i][m-1-j];
       arr[i][m-1-j] = temp;


     }
    }
    for (int i = 0; i<m; i++){
        for (int j = 0; j<n; j++ ){
            printf ("%d ", arr[i][j]);
        }
        printf("\n");
     }
     printf("\n");
    

     


    return 0;
}
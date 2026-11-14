#include <stdio.h>

int main(){
    int size ;
    scanf("%d", &size) ;
    int a[size];
    for (int i = 0 ; i < size ; i++){
        a[i] = i * i ;
    }
    for (int i = 0 ; i < size ; i++){
        printf("%d ", a[i]) ;
    }

    return 0;
}
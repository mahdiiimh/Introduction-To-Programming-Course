#include <stdio.h>
#include <stdlib.h>
int add(int a, int b){
    return a + b ;
}
int substract(int a, int b){
    return a - b;
}
void calc(int a, int b, int (*op)(int, int)){
    printf("%d \n",op(a,b));
}
void print(char **arr,int n){
    for(int i=0; i < n; i++){
        printf("%s ",*(arr+i));
        // printf("%s ",arr[i]);
    }
}
int f1(int x){
    return x + 1;
}
int f2(int x){
    return x * 3;
}
int main(){
/*     int a = 5;
    int *ptr = &a;
    int **d_ptr = &ptr;
    printf("%zu bytes\n",sizeof(d_ptr));
    printf("%zu bytes\n",sizeof(ptr));
    printf("%d \n",a);
    printf("%d \n",*ptr);
    printf("%d \n",**d_ptr);
    printf("%p\n",&a);
    printf("%p \n",ptr);
    printf("%p \n",d_ptr);
    printf("%p \n",&ptr);
    printf("%p \n",&d_ptr); */
/*     int m = 2 , n = 3;
    int **arr ;
    arr = (int **)malloc(m * sizeof(int *));
    for(int i = 0 ; i < m ; i++){
        arr[i] = (int *) malloc(n * sizeof(int));
    }
    for(int i=0; i < m ; i++){
        for(int j = 0; j < n ; j++){
            arr[i][j] = i * n + j +1 ;
        }
    }
    arr[1][2]= 200;
    arr[1][1]= 100;
    for(int i=0; i < m ; i++){
        for(int j = 0; j < n ; j++){
            printf("%d ",arr[i][j]) ;
        }
        printf("\n");
    }
    
    for(int i =0 ; i < m;i++){
        free(arr[i]);
    }
    free(arr); */

/*     char *arr[10] = {"Mahdi","Mahdiani","CSBASIC"};
    print(arr,3); */
/*     printf("%p \n",main);
    printf("%p \n",add);
    printf("%p \n",print); */
/*     int (*fptr)(int, int);
    fptr = add ;
    printf("%d ",fptr(10,5)); */
/*     calc(10,5,add);
    calc(10,5,substract);
    int (*fptr)(int, int);
    fptr = add ;
    printf("%d",add(10,5));
    printf("%d",(fptr(10,5))); */
    int (*fp)(int) = f1;
    int (**pp)(int) = &fp;
    //fp = f2 ;
    printf("%d ",(*pp)(5));
}
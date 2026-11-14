#include <stdio.h>
void func(){
    int a[3] = {0};
    static int b[3] ;
    a[0]++ ;
    b[0]++ ;
    printf("a[0]: %d , b[0]: %d \n",a[0],b[0]);
}
void tryToChange(const int b[]){
    // b[0] /= 2; // error
}
int sumArray(int arr[],int size){
    int sum = 0 ;
    for(int i=0 ; i< size; i++){
        sum += arr[i];
    }
    return sum;
}
int main(){
/*     char array[5];
    printf(" array %p\n &array %p \n &array[0] %p \n",array,&array,&array[0]);
 */
    int num[5] = {10,20,30,40,10};
    int result = sumArray(num,5);
    printf("sum is %d\n",result);
}
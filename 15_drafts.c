#include <stdio.h>
/* void f(const int * xPtr){
    *xPtr = 100 ;
} */
void change( int *x){
    int temp = 100;
    x = &temp;
}
int main(){
/*     int var = 10 ;
    int * ptr = &var ;
    printf("%p %p \n",ptr , &var);
    printf("%d \n",*ptr);  */
/*     int x = 300 ;
    void * xptr = &x ;
    int * p  = (int *) xptr ;
    printf("%d \n", *p);
    char * p_2 = (char *) xptr ;
    printf("%d \n", *p_2);
     */
/*     int x = 1 ;
    f(&x); */
/*     int x = 0;
    int y = 0;
    const int * const ptr = &x;
    printf("%d",*ptr);
    *ptr = 7;
    ptr = &y ; */
    int a = 10;
    int *p = &a ;
    change(p);
    printf("%d",a);
    return 0;
}

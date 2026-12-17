#include <stdio.h>
#include <stdlib.h>
struct T {int a; int b;};
struct T g ;
/* typedef unsigned int uint;
struct Student
{
    int z ;
    char x ;
    char y ;
};
typedef struct Student student ;
struct employee{
    char name[20];
    int age ;
    int salary ;
};
typedef struct employee emp ;
typedef struct {
    int * ptr;
} data ;
struct Data
{
    int * ptr;
};
 struct A
{
    int v[3];
}; 
struct A {
    int x;
};

void inc(struct A a, struct A* b){
    a.x++;
    b->x++ ;
    printf("%d %d \n",a.x,b->x);
} */
/* typedef struct { // ERROR
    int d;
    Node *b;
} Node ; */
typedef struct Node Node ;
struct Node
{
    int d;
    Node *z ;
 };
 typedef struct Node2 {
    int d ;
    struct Node2 * z ;
 } Node2 ;
 
struct child{
    int x ;
    char c ;
};
struct parrent
{
    int a ;
    struct child b;
};

int main(){
/*     struct employee e1 ;
    e1.age = 20;
    e1.salary = 1000 ;
    printf("%d %d \n",e1.age,e1.salary);
    struct employee *e2 = &e1 ;
    printf("%d %d \n",e2->age,e2->salary);
    printf("%d %d \n",(*e2).age,(*e2).salary);
 */
/*     static struct employee e1 ;
    struct employee e2 = {.salary = 15,.age = 10,.name = "Sahar"};
    printf("%s %d %d \n",e1.name,e1.age,e1.salary);
    printf("%s %d %d \n",e2.name,e2.age,e2.salary);
    e2.age = 20 ; */
    // e2.name = "Reza" --> Error, must use strcpy
/*     int value = 10 ;
    struct Data d1 = {&value};
    struct Data d2 = d1 ;
    *d2.ptr = 1000;
    printf("%d \n",*d1.ptr);
    printf("%d \n",*d2.ptr);
    printf("%d \n",value); */
 /*    struct Data d1 ;
    struct Data d2 ;
    //printf("%zu \n",sizeof *d1.ptr);
    d1.ptr = malloc(sizeof(*d1.ptr));
    if(d1.ptr == NULL) return 1;
    *d1.ptr = 10 ;
    d2.ptr = malloc(sizeof *d2.ptr);
    if(d2.ptr == NULL){
        free(d1.ptr);
        return 1;
    }
    *d2.ptr = 30 ;
    printf("%d %d\n",*d2.ptr , *d1.ptr);
    *d1.ptr = 15 ;
    printf("%d %d\n",*d2.ptr , *d1.ptr); */
/*     struct A a = {{1,2,3}};
    struct A b = a ;
    b.v[0] = 1000 ;
    printf("%d %d \n",a.v[0],b.v[0]);
    // a == b ; Not Valid
    a.v[0] == b.v[0] // Valid */
/*     struct A s = {10};
    struct A z = {10};
    inc(s,&z);
    printf("%d %d \n",s.x,z.x); */
/*     emp e = {10};
    printf("%d \n",e.age);
    data d ;
    struct Data d1;
    uint x = 20; */
/*     student s1 ;
    printf("%zu",sizeof(student)); */
/*     struct parrent p = {25,195,'a'};
    printf("%d \n",p.a);
    printf("%d \n",p.b.x);
    printf("%c \n",p.b.c);
 */
struct T l;
printf("%d",g.a);
}
#include <stdio.h>
enum Type {
    INT_T, FLOAT_T,CHAR_T
};
struct value{
    enum Type type;
    union {
        int i;
        float f;
        char c;
    }data ;
};
void print(struct value v){
    switch (v.type)
    {
    case INT_T:
        printf("%d",v.data.i);
        break;
    case FLOAT_T:
    printf("%.2f",v.data.f);
    break;
    case CHAR_T:
    printf("%c",v.data.c);
    break;
    }
}
union Reg{
    unsigned char byte ;
    struct 
    {
        unsigned char b0 : 1 ;
        unsigned char b1 : 1 ;
        unsigned char rest : 6 ;
    }bits;
    
};
/* union Student
{
   int rollNO;
   double height;
   char firstLetter;
}; */
struct Student
{
   int rollNO;
   union Academic
   {
        int marks;
        float gpa;
   } performance;
   
};
union U {
    char c[9];
    double i;
};
union number{
    int x;
    double y;
};
union Data {
    int i;
    struct Point{
        int x;
        int y;
    } point ;
    float f;
};
struct DeviceStatus
{
    unsigned int power : 1 ;
    unsigned int wifi : 1 ;
    unsigned int bluetooth : 1;
};

struct Date
{
    int year;
     int month : 4;
     int day : 5 ;
};
struct example
{
    unsigned int x : 13 ;
    //unsigned int : 19 ; // padding -- size of total = 8 Bytes
    //unsigned int : 10 ; // padding -- size of total = 4 Bytes

    unsigned int : 0 ;
    unsigned int z : 4;

};
enum Bool {
    false = 0,true = 1 ,False = 0, True, FALSE = 0, TRUE 
};
typedef enum Bool bool;
enum enm {
    a=3,b=2,c
};
union Student1 {
    int rollNo;
    union test{
        int marks;
    } performance ;
} abc;
int main(void) {
/*     union Student data;
    printf("%zu\n",sizeof(union Student));
    data.rollNO = 21;
    data.height = 182;
    printf("%f\n",data.height);
    data.firstLetter = 'S';
    printf("%f\n",data.height); */
   // printf("%zu",sizeof(union U));
   //union Student u1 = {.height = 10.43};
/*    union Student u1 = {0};
   printf("%d\n",u1.rollNO);
   printf("%f\n",u1.height); */
/*    union number value;
   value.y = 100;
   printf("%d\n",value.x);
   printf("%f\n",value.y); */
/*    struct Student abc;
   abc.rollNO = 21 ;
   abc.performance.marks = 10;
   printf("%d",abc.rollNO); */
 /*   union Data d;
   d.point.x = 20;
   d.point.y = 10;
   printf("%d %d\n",d.point.x,d.point.y);
   d.f = 30.2;
   printf("%f\n",d.f);
   printf("%d %d\n",d.point.x,d.point.y);
   d.i = 100 ;
   printf("%d\n",d.i);
   printf("%d %d\n",d.point.x,d.point.y);
 */
/* struct DeviceStatus device ;
printf("%zu\n",sizeof(struct DeviceStatus)); */
/* printf("%zu\n",sizeof(struct Date));
struct Date d = {2026,11,31};
printf("Date is %d/%d/%d",d.year,d.month,d.day); */
//printf("%zu\n",sizeof(struct example));
/* union Reg r ;
r.byte = 0;
printf("%d\n",r.byte);
printf("%d\n",r.bits.b0);
printf("%d\n",r.bits.b1);
r.bits.b1 = 1 ;
printf("%d\n",r.byte);
printf("%d\n",r.bits.b0);
printf("%d\n",r.bits.b1); */
/* enum Bool bool1;
bool1 = FALSE ;
printf("%d",bool1);  */
/* enum enm e1  = c;
printf("%d\n",e1); */
/* bool b1 = True ;
struct value v ;
v.type = INT_T;
v.data.i = 200;
print(v);
puts("");
v.type =FLOAT_T;
v.data.f = 4.5;
print(v); */
abc.rollNo = 21 ;
abc.performance.marks = 91;
printf("%d",abc.rollNo);
}

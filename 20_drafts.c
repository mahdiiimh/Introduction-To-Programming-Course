#include <stdio.h>
#include <string.h>
#define SIZE1 25
#define SIZE2 15
int main(){
/*     char x[] = "Happy Birthday to you";
    char y[SIZE1] = "";
    char z[SIZE2] = "";
    printf("%s \n",x);
    printf("%s\n",strcpy(y,x));
    strncpy(z,y,SIZE2-1);
    z[SIZE2 - 1] = '\0';
    printf("%s \n",z); */
/*     const char *s1 = "Happy New Year";
    const char *s2 = "Happy New Year";
    const char *s3 = "Happy Holidays";
    printf("%d \n",strcmp(s1,s2));
    printf("%d \n",strcmp(s1,s3));
    printf("%d \n",strcmp(s3,s1)); */
/*     const char * s1 = "A zoo has many animals including zebras";
    int c = 'z';
    printf("%s\n",strchr(s1,c));
    printf("%s\n",strrchr(s1,c)); */
/*     const char * string1 = "This is a test";
    const char *string2 = "This ";
    printf("%zu\n",strspn(string1,string2));
    printf("%zu",strcspn(string1,string2)); */
/*     const char *str1 = "abcdefabcdef";
    const char *str2 = "def";
    printf("%s\n",strstr(str1,str2)); */
    //char string[] = "this is a test sent";
    //can not use : cosnt char *string[] = "this is a test sent";
    //char *tokenPtr = strtok(string," ");
/*     printf("%s\n",tokenPtr); 
    tokenPtr = strtok(NULL," ");
    printf("%s\n",tokenPtr);
    tokenPtr = strtok(NULL," ");
    printf("%s\n",tokenPtr);
    tokenPtr = strtok(NULL," ");
    printf("%s\n",tokenPtr); */
/*     while(tokenPtr != NULL){
        printf("%s\n",tokenPtr);
        tokenPtr = strtok(NULL," ");
    } */
/*    char source[] = "ABCDE";
   char dest[6] = "XXXXX";
   puts(dest);
   memcpy(dest,source,2);
   puts(dest); */
/*    int source[] = {10,20,30,40};
   int dest[4]={0};
   for(int i=0;i<4;i++){
    printf("%d ",dest[i]);
   }
   memcpy(dest,source,sizeof(source));
   for(int i=0;i<4;i++){
    printf("%d ",dest[i]);
   } */
/*   int a[] = {10,20,30};
  int b[] = {10,20,30};
  if(memcmp(a,b,sizeof(a)) == 0){
    puts("arrays are equal.");
  }else {
    puts("arrays are not equal.");
  } */
/*  int a[] = {10} ;
 int b[] = {40} ;
 printf("%d",memcmp(a,b,sizeof(a))); */
/*     int a[] = {10,20,30,40,50};
    for(int i =0; i < 5;i++){
        printf("%d ",a[i]);
    }
    memset(a,1,sizeof(a)); // 00000001 00000001 00000001 00000001 = 16843009
    for(int i =0; i < 5;i++){
        printf("%d ",a[i]);
    } */
/*    printf("%s\n",strerror(0));
   printf("%s\n",strerror(1));
   printf("%s\n",strerror(2));
   printf("%s\n",strerror(3)); */
/*    char *str = "Mahdi";
   printf("%zu \n",strlen(str)); */
/*     char str[] = "ABCDEFGHIJ";
    char *p = str + 2;
    strncpy(p,"XYZ",5);
    printf("%s",str); */
/*     char str[] = "red,green;blue,yellow";
    char *p ;
    p = strtok(str,",;");
    p = strtok(NULL,",;");
    p = strtok(NULL,",;");
    printf("%s",p); */
/*     char str[] = "programming";
    char *p = strchr(str,'g');
    char *q = strrchr(str,'g');
    printf("%td",q-p); */
/*     char src[] = "CAT";
    char dest[8] = "1234567";
    strncpy(dest,src,5);
    printf("%s\n",dest);
    printf("%c",dest[2]); */
/*     char str[] = "computer";
    char *p = strpbrk(str,"aeiou");
    printf("%s",p); */
    char str[] = "ABCDE";
    memset(str + 2 , 0, 2);
    printf("%zu",strlen(str));
}
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct threNum{
    int n1, n2, n3;
};
int main(){
/*     fputc('A',stdout); // Equal to : putchar('A');
    char s[50];
    fgets(s,sizeof(s),stdin);
    fputs(s,stdout); */
/*     fputs("Hello\n",stdout);
    fputs("this is me\n",stdout);
    puts("hello");
    puts("world"); */
/*     int x ;
    
    fscanf(stdin,"%d",&x); //scanf("%d",&x);
    fprintf(stdout,"Number is : %d\n",x) ;//printf("number is : %d\n",x);  */
/*     FILE *fptr ;
    fptr = fopen("test3.txt","wx");
    if(fptr == NULL){
        printf("file is not open\n");
        return -1 ;
    }
    printf("File was opened");
    fclose(fptr); */
/*     FILE * fptr ;
    char data[50] = "Thisisatest-A CSCOURSE"
                    "Orange Vanil Khormaloo";
    char test = 'M';
    fptr = fopen("file.txt","w");
    if(fptr == NULL){
        printf("file does not open");

    }else {
        printf("file is open now.\n");
        fputs(data,fptr);
        fputs("\n",fptr);
        //fprintf(fptr,"%s",data);
        fputc(test,fptr);
        fputs("\n",fptr);
        fputc('U',fptr);
        fclose(fptr);
    }
} */
/*     FILE *fptr = NULL;
    if((fptr = fopen("clients.txt","w")) == NULL){
        puts("File Not opened");
    }else {
        printf("%s","? ");
        int account = 0;
        char name[30] = "";
        double balance = 0.0;
        scanf("%d%29s%lf",&account,name,&balance);
        while(!feof(stdin)){
            fprintf(fptr,"%d %s %.2f\n",account,name,balance);
            printf("%s","? ");
            scanf("%d%29s%lf",&account,name,&balance);
        }
        fclose(fptr); 
    } */
/*    FILE *fp = fopen("Log.txt","w");
   if(fp==NULL)
     return 1;
   fprintf(fp,"Record 1 \n");
   fflush(fp);
   fprintf(fp,"Record 2 \n");
   
   _Exit(0);  */
/*    FILE *fptr = fopen("clients.txt","r");
   if(fptr == NULL){
    return 1;
   }
   int account ;
   char name[30];
   double balance ;
   while (fscanf(fptr,"%d%29s%lf",&account,name,&balance) == 3){
    printf("%d  %s  %.2f \n ",account,name,balance);
   }
   fclose(fptr);
    */
/*    FILE *fptr = fopen("clients.txt","r");
   if(fptr == NULL){
    return 1;
   }
   int account ;
   char name[30];
   double balance ;
   while(!feof(fptr)){
    fscanf(fptr,"%d%29s%lf",&account,name,&balance);
    printf("%d  %s  %.2f \n ",account,name,balance);
   }
   fclose(fptr);
    */
/*    FILE *fptr = fopen("clients.txt","r");
   if(fptr == NULL){
    return 1;
   }
   int account ;
   char name[30];
   double balance ;
   double total = 0 ;
   while (fscanf(fptr,"%d%29s%lf",&account,name,&balance) == 3){
    total += balance ;
    }
    printf("TOTAL = %.2lf\n",total);
    rewind(fptr);
    while (fscanf(fptr,"%d%29s%lf",&account,name,&balance) == 3){
        if(balance > 0){
           printf("%d  %s  %.2f \n ",account,name,balance); 
        }  
}
        fclose(fptr);   */
/*     int n = 1;
    struct threNum num ;
    FILE *myHandler ;
    myHandler = fopen("binaryFile","wb");
    int flag = 0;
    num.n1 = n;
    num.n2 = 5 * n;
    num.n3 = 5 * n + 1;
    flag = fwrite(&num,sizeof(struct threNum),1,myHandler);
    fclose(myHandler); */
    int n ;
    struct threNum num ;
    FILE *myHandler ;
    myHandler = fopen("binaryFile.bin","rb");
    fread(&num,sizeof(struct threNum),1,myHandler);
    printf("%d %d %d",num.n1,num.n2,num.n3);
    fclose(myHandler);
}
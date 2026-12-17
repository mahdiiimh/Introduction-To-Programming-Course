#include <stdio.h>
#include <stdlib.h>
struct Student
{
    int grade;
    char id;
    char x;
    
};

struct clientData{
    unsigned acct;
    char last[15];
    char first[10];
    double bal;
};

int main(){
/*     int x = 100;
    FILE *fp = fopen("data.bin","wb");
    fwrite(&x,sizeof(x),1,fp);
    fclose(fp); */
/*     struct Student s1 = {16,100,20};
    FILE *fp = fopen("data.bin","wb");
    fwrite(&s1,sizeof(s1),1,fp);
    fclose(fp);  */
/*     fp = fopen("abc.bin","rb");
    fseek(fp,3,SEEK_SET);
    printf("%c\n",fgetc(fp));
    fseek(fp,2,SEEK_CUR);
    printf("%c\n",fgetc(fp));
    fseek(fp,-1,SEEK_END);
    printf("%c\n",fgetc(fp));
    printf("%d\n",fseek(fp,-100,SEEK_SET));
    fclose(fp); */
/*     fp = fopen("abc.bin","rb");
    char buf[4];
    printf("%ld\n",ftell(fp));
    fread(buf,1,4,fp);
    printf("%ld\n",ftell(fp));
    long pos = ftell(fp);
    fseek(fp,0,SEEK_END);
    printf("%ld\n",ftell(fp));
    fseek(fp,pos,SEEK_SET);
    printf("%c\n",fgetc(fp));
    fclose(fp);
    fp = fopen("t.txt","w");
    fputs("A\n",fp);
    fputs("B\n",fp);
    printf("%ld",ftell(fp));
    fclose(fp);  */
/*     struct clientData blank = {0,"","",0.0};
    struct clientData recs[3] = {
        {5,"Mahdiani","Mahdi",120.50},
        {37,"Akbari","Akbar",0.00},
        {90,"Altman","Sam",-42.25}
    };
    FILE *fp = fopen("credit.dat","wb");
    if(fp==NULL){
        return 1;
    }
    for(int i = 0;i<100;i++){
        fwrite(&blank,sizeof(struct clientData),1,fp);
    }
    fclose(fp);
    fopen("credit.dat","rb+");
    for(int i=0; i <3;i++){
        fseek(fp,(recs[i].acct - 1)*sizeof(struct clientData),SEEK_SET);
        fwrite(&recs[i],sizeof(struct clientData),1,fp);
    }
    fseek(fp,0,SEEK_END);
    fclose(fp);
    struct clientData c;
    fp = fopen("credit.dat","rb");
    if(fp == NULL) return 1;
    while (fread(&c,sizeof(struct clientData),1,fp) == 1)
    {
        if(c.acct != 0){
            printf("%u %s %s %.2f \n",c.acct,c.last,c.first,c.bal);
        }
    }
    fclose(fp);
     */
/*     FILE *fp = fopen("file.txt","r+");
    char line[100];
    printf("%s\n",fgets(line,sizeof(line),fp));
    fseek(fp,0,SEEK_CUR);
    fputs("REZA",fp); */
/*     struct clientData c ;
    FILE *fp = fopen("credit.dat","rb+");
    if(fp == NULL) return 1;
    fseek(fp,36*sizeof(struct clientData),SEEK_SET);
    fread(&c,sizeof(struct clientData),1,fp);
    if(c.acct == 0){
        puts("NO DATA");
    }else {
        c.bal += 52.3;
        fseek(fp,-(long)sizeof(struct clientData),SEEK_CUR);
        fwrite(&c,sizeof(struct clientData),1,fp);
        printf("%u %s %s %.2f",c.acct,c.last,c.first,c.bal);
    }
    fclose(fp); */
    FILE *in = fopen("clients.txt","r");
    FILE *out = fopen("temp.txt","w");
    if(in == NULL || out == NULL) return 1;
    int acc; 
    char name[30];
    double bal;
    while(fscanf(in,"%d%29s%lf",&acc,name,&bal) == 3){
        if(acc==203){
            continue;}// for deleting -- //bal = -3000; for updating}
        fprintf(out,"%d %s %.2f\n",acc,name,bal);
        
    }
    fclose(in);
    fclose(out);
    remove("clients.txt");
    rename("temp.txt","clients.txt");
}

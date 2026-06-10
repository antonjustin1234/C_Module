/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

struct book{
    char bookname[100];
    char authorname[100];
    int status;
};

struct book a[100];
int count=0;

int addbook(){
    int n,i;
    printf("\nhow many books do you want :");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter bookname :");
        scanf("%s",a[i].bookname);
        printf("enter authorname :");
        scanf("%s",a[i].authorname);
        a[i].status=1;
        count++;
    }
    return 0;
}

int saveReport(){
    FILE *fp;
    fp = fopen("save_report.txt","w");
    int i;
    fprintf(fp,"===========Library Report=============\n\n");
     for(i=0;i<count;i++){
         fprintf(fp,"Record ");
         fprintf(fp,"%d\n",i+1);
         fprintf(fp,"Book Name :");
         fprintf(fp,"%s\n",a[i].bookname);
         fprintf(fp,"Author Name :");
         fprintf(fp,"%s\n",a[i].authorname);
         fprintf(fp,"Status :");
         fprintf(fp,a[i].status == 0 ? "Not Available\n" : "Available\n");
         
         fprintf(fp,"==========================================\n");
     }
     
     fclose(fp);
}

int viewbook(){
    int i;
    printf("book list :\n");
    for(i=0;i<count;i++){
        printf("Book Name : %s\n Author Name :%s\n",a[i].bookname,a[i].authorname);
        printf("Status : ");
        printf(a[i].status == 0 ? "Not Available\n" : "Available\n");
        printf("============\n");
    }
    return 0;
}

int searchbook(){
    char name[50];
    int i,b=0;
    printf("enter bookname :");
    scanf("%s",name);
    for(i=0;i<count;i++){
        if(strcmp(a[i].bookname,name)==0){
                 printf("\n----book found----\n");
                 printf("Book Name : %s\n Author Name :%s\n",a[i].bookname,a[i].authorname);
                printf("Status : ");
                printf(a[i].status == 0 ? "Not Available\n" : "Available\n");
            b=1;
        }
    }
    if(!b){
        printf("\n----not found----\n");
    }
    printf("============\n");
    return 0;
}

int issuebook(){
    int i,x=0;
    for(i=0;i<count;i++){
        if(a[i].status == 0){
            x=1;
            printf("---- Issued books ----\n");
            printf("Book Name :%s\n",a[i].bookname);
            printf("Author Name :%s\n",a[i].authorname);
            printf("============\n");
        }
    }
    if(x==0){
        printf("---- Onnu illa ----\n");
        printf("============\n");
    }
    return 0;
}

int lendbook(){
    char bookname[100];
    int i;
    printf("\nenter bookname :");
    scanf("%s",bookname);
    for(i=0;i<count;i++){
        if(strcmp(a[i].bookname,bookname)==0){
            if(a[i].status==1){
                a[i].status=0;
                printf("----book lent----\n");
            }
            else{
                 printf("----book not lent----\n");
            }
            break;
        }
    }
    printf("================\n");
    return 0;
}

int returnbook(){
    char bookname[100],i;
    printf("\nenter bookname :");
    scanf("%s",bookname);
    for(i=0;i<count;i++){
        if(strcmp(a[i].bookname,bookname)==0){
            a[i].status=1;
            printf("----book returned----\n");
            return 0;
        }
    }
    printf("----book not found----\n");
    printf("=============\n");
    return 0;
}
int main(){
    int role,choice,stchoice;
    do{
        printf("1.admin\n");
        printf("2.student\n");
        printf("3.exit\n");
        printf("enter your role :");
        scanf("%d",&role);
        switch(role){
            case 1:
                printf("\nADMIN :\n");
                printf("1.add books\n");
                printf("2.issue book\n");
                printf("3.save report\n");
                printf("4.back\n");
                printf("enter your choice :");
                scanf("%d",&choice);
                switch(choice){
                    case 1:addbook();break;
                    case 2:issuebook();break;
                    case 3:saveReport();break;
                    case 4:break;
                    default:printf("----invalid choice----\n");
                }
                break;
            case 2:
                printf("\nSTUDENT :\n");
                printf("1.view books\n");
                printf("2.search book\n");
                printf("3.lend book\n");
                printf("4.return book\n");
                printf("5.back\n");
                printf("enter your choice :");
                scanf("%d",&stchoice);
                switch(stchoice){
                    case 1:viewbook();break;
                    case 2:searchbook();break;
                    case 3:lendbook();break;
                    case 4:returnbook();break;
                    case 5:break;
                    default:printf("----invalid choice----\n");
                }
                break;
            case 3:
                break;
            default:
                printf("\n----invalid role----\n");
        }
    }
    while(role!=3);
    return 0;
}

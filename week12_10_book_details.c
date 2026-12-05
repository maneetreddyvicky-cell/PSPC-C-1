#include<stdio.h>
typedef struct
{
    int pages;
    char author[30];
    char book name[30];
    char publisher[30];
    float price;
} book;
int main()
{
    book b1,b2;
    book *p,*q;
    p=&b1;
    q=&b2;
    printf("enter details of book1 : \n");
    scanf("%d%s%s%s%f",&p->pages,p->author,p->book name,p->publisher,&p->price);
    printf("enter details of book2 : \n");
    scanf("%d%s%s%s%f",&q->pages,q->author,q->book name,q->publisher,&q->price);
    printf("the book details are : \n");
    printf("name\tauthor\tpubliser\tprice\t");
    printf("%s\t%s\t%s\t%f",p->book name,p->author,p->publisher,p->price);
    printf("%s\t%s\t%s\t%f",q->book name,q->author,q->publisher,q->price);
    return 0;
    
    
}

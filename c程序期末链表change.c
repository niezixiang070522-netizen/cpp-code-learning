#include<stdio.h>
struct node *p1;
struct node{
    int d;
    struct node *next;
};
struct yuan{
    int a;
    struct yuan *next;
};
struct node *change(struct yuan *head){
    struct yuan *p2;
    struct node *temp;
    p2=head;
    temp=NULL;
    while(p2!=NULL){
        p1=(struct node*)malloc(sizeof(struct node));
        p1->d=p2->a;
        p2=p2->next;
        if(temp==NULL){
            temp=p1;
        }
        else{
            p1->next=temp;
            temp=p1;

        }
    }
    return temp;
}
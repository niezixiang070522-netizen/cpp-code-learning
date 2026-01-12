#include<stdio.h>
int k;

struct a{
    int d;
    struct a *next;
};
struct b{
    int f;
    struct b *next;
};
struct ans{
    int m;
    int n;
    struct ans *next;
};
struct ans *sum(struct a *head1,struct b *head2){
    struct a *p1;
    struct b *p2;
    p1=head1;
    p2=head2;
    struct ans *temp;
    struct ans *q;
    temp=NULL;
    q=NULL;
    while(p1!=NULL){
        while(p2!=NULL){
            if(p1->d+p2->f==k){
                if (temp==NULL){
                
                    q=(struct ans*)malloc(sizeof(struct ans));
                    
                    q->next=NULL;
                    q->m=p1->d;
                    q->n=p2->f;
                    temp=q;
                }
                else{
                    q=(struct ans*)malloc(sizeof(struct ans));
                    temp->next=q;
                    q->next=NULL;
                    q->m=p1->d;
                    q->n=p2->f;
                    temp=q;
                }
                
                

            }
            p2=p2->next;
        }
        p1=p1->next;
        p2=head2;
    }
    return q;
}
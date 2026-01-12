#include <stdio.h>
#include <stdlib.h>

struct node {
    int a;
    struct node *next;
};

/* print all node values, one per line */
void p(struct node *head) {
    struct node *k = head;
    while (k != NULL) {
        printf("%d\n", k->a);
        k = k->next;
    }
}

/* create a new node by reading an integer from stdin and return it (next set to NULL) */
struct node *m(void) {
    struct node *p1 = (struct node*)malloc(sizeof(struct node));
    if (p1 == NULL) {
        return NULL;
    }
    if (scanf("%d", &p1->a) != 1) {
        free(p1);
        return NULL;
    }
    p1->next = NULL;
    return p1;
}
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;   
};
struct Node *createNode(int value){
    struct Node *n = malloc(sizeof *n);
    if(n != NULL){
        n->data = value;
        n->next = NULL;
    }
    return n;
}
int append(struct Node **head,int value){
    struct Node *n = createNode(value);
    struct Node *t = *head;
    if(n == NULL) return 0;
    if(t ==NULL){
        *head = n;
        return 1;
    }
    while(t->next!=NULL)
        t=t->next;
    t->next=n;
    return 1;
}
void printlist(const struct Node *t){
    if(t==NULL){
        printf("List is empty\n");
    return ;}
    while(t!=NULL){
        printf("%d-> ",t->data);
        t=t->next;
    }
    printf("NULL\n");
}
void freelist(struct Node **head){
    while (*head!=NULL){
        struct Node *t= *head;
        *head=t->next;
        free(t);
    }
}
int main()
{
    struct Node *head=NULL;
    if (!append(&head,10) || !append(&head,20) || !append(&head,30)){
        printf("Memory allocation failed\n");
        freelist(&head);
        return 1;
    }
    printlist(head);
    freelist(&head);
    return 0;
}

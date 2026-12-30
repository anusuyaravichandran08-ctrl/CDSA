#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
int main(){
    struct Node *head, *t;
    struct Node *first=malloc(sizeof *first);
    struct Node *second=malloc(sizeof *second);
    struct Node *third=malloc(sizeof *third);

    if(first==NULL || second==NULL || third==NULL){
        printf("Memory allocation failed\n");
        free(first);
        free(second);
        free(third);
        return 1;
    }
    first->data=10;first->next=second;
    second->data=20;second->next=third;
    third->data=30;third->next=NULL;
    head=first;

    for(t=head;t!=NULL;t=t->next)
        printf("%d ",t->data);
    printf("\n");
    while (head!=NULL) {
        t=head;
        head=head->next;
        free(t);
    }
    return 0;
}

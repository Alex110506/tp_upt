#ifndef LIST_H
#define LIST_H

typedef struct node{
    int val;
    struct node *next;
}Node_t;

typedef Node_t* Lista_t;

Node_t* makeNod(int val);
Lista_t addNodeToFront(Node_t*, Lista_t);
Lista_t addNodeToEnd(Node_t*, Lista_t);
Lista_t deleteNodeAt(int, Lista_t);
Lista_t insertNodeAt(int,int, Lista_t);
void printList(Lista_t);


#endif
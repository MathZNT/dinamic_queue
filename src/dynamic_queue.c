#include <stdio.h>
#include <stdlib.h>
#include "dynamic_queue.h"

typedef struct Node{
    void* element;
    struct Node* next;
}Node;

struct queue{
    Node* start;
    Node* end;
};

queue createQueue(void){
    struct queue* f = (struct queue*)malloc(sizeof(struct queue));

    if(f != NULL){
        f->start = NULL;
        f->end = NULL;
    }
    return f;
}

void enqueue(queue q, void* element){
    if(!q || !element) return;
    struct queue* f = (struct queue*)q;

    Node* new = (Node*)calloc(1, sizeof(Node));
    if(!new) return;

    new->element = element;
    new->next = NULL;

    if(queueIsEmpty(f)){
        f->start = new;
        f->end = new;
    } else {
        f->end->next = new;
        f->end = new;
    }
}

void* dequeue(queue q){
    if(!q) return NULL;
    struct queue* f = (struct queue*)q;

    if(queueIsEmpty(f)){
        return NULL;
    } else {
        Node* temp = f->start;
        f->start = f->start->next;

        if(queueIsEmpty(f)){
            f->end = NULL;
        }

        void* element = temp->element;
        free(temp);
        return element;
    }
}

int queueIsEmpty(queue q){
    if(!q) return 1;
    struct queue* f = (struct queue*)q;

    if(f->start == NULL){
        return 1;
    } else {
        return 0;
    }
}

void killQueue(queue q){
    if(!q) return;
    struct queue* f = (struct queue*)q;

    while(!queueIsEmpty(f)){
        Node* aux = f->start;
        f->start = f->start->next;
        free(aux);
    }
    f->end = NULL;
    free(f);
}
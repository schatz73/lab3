#include <stdio.h>
#include <stdlib.h>

#include "headers.h"

int push_front(Deque *deque, double value) {
    Node *box = malloc(sizeof(Node));
    Node *first = deque->front;

    if (box==NULL) {
        return 1;
    }

    first = deque->front;

    box->value = value;
    box->prev = NULL;
    box->next = first;

    if (first == NULL) {
        deque->back = box;
    } else {
        first->prev = box;
    }

    deque->front = box;

    return 0;
}

int push_back(Deque *deque, double value) {
    Node *box = malloc(sizeof(Node));
    Node *last = deque->back;

    if (box==NULL) {
        return 1;
    }

    last = deque->back;

    box->value = value;
    box->prev = last;
    box->next = NULL;

    if (last == NULL) {
        deque->front = box;
    } else {
        last->next = box;
    }

    deque->back = box;

    return 0;
}

void push_front_node(Deque *deque, Node *box) {

    Node *first = deque->front;

    box->prev = NULL;
    box->next = first;

    if (first == NULL) {
        deque->back = box;
    } else {
        first->prev = box;
    }

    deque->front = box;
}

Node *node_index(Deque *deque, int index) {

    Deque temp = {0};
    
    Node *res;

    Node *box;

    if (index < 0) {
        return NULL;
    }
    

    for (int i = 0; i < index; ++i) {
        box = pop_front(deque);
        if (box == NULL) {
            break;
        }
        push_front_node(&temp, box);
    }

    res = deque->front;

    while ((box = pop_front(&temp)) != NULL) {
        push_front_node(deque, box);
    }

    return res;
}


Node *pop_back(Deque *deque) {

    Node *last = deque->back;

    if (last == NULL) {
        return NULL;
    }

    deque->back = last->prev;

    if (deque->back == NULL) {
        deque->front = NULL;     
    } else {
        deque->back->next = NULL; 
    }



    last->prev = NULL;
    last->next = NULL;


    return last;
}

Node *pop_front(Deque *deque) {

    Node *first = deque->front;

    if (first == NULL) {
        return NULL;
    }

    deque->front = first->next;

    if (deque->front == NULL) {
        deque->back = NULL;     
    } else {
        deque->front->prev = NULL; 
    }


    first->next = NULL;
    first->prev = NULL;

    
    return first;

}

void clear_deq(Deque *deque) {

    Node *box;
    
    while ((box = pop_front(deque))!=NULL) {     
        free(box);
        
    }

   
}

void append_segment(Deque *result, Node *first, Node *last) {
    first->prev = result->back;
    if (result->back == NULL) {
        result->front = first;
    } else {
        result->back->next = first;
    }
    last->next = NULL;
    result->back = last;
}


void swap_nodes(Deque *deque, Node *first, Node *second) {
    if (first == second) {
        return;
    }

    Deque left = {0};
    Deque right = {0};

    while (deque->front != first) {
        push_front_node(&left, pop_front(deque));
    }

    while (deque->back != second) {
        push_front_node(&right, pop_back(deque));
    }

    pop_front(deque);
    pop_back(deque);

    push_front_node(deque, second);
    append_segment(deque, first, first);

    Node *box;

    while ((box = pop_front(&left)) != NULL) {
        push_front_node(deque, box);
    }

    while ((box = pop_front(&right)) != NULL) {
        append_segment(deque, box, box);
    }
}

int len_deque(Deque *deque) {

    Deque temp = {0};
    Node *box;
    int count=0;

    
    while((box = pop_front(deque)) != NULL) {
        
        push_back(&temp, box->value);
        count++;
    }

    while ((box = pop_front(&temp)) != NULL) {
        push_back(deque, box->value);
    }


    return count;
}
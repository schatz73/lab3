#ifndef HEADERS_H
#define HEADERS_H

#define START_MEMORY 2
#define MEMORY 100

// тайпдеф


typedef struct Node {
    double value;
    
    struct Node *prev;
    struct Node *next;

} Node;

typedef struct {      
    Node *front;
    Node *back;
    
} Deque;



int digit(char *addres_num, int num);
int buble_sort(Deque deque, Deque *deque_sorted_buble, double *time_ms);
int pyramidal_sort(Deque deque, Deque *deque_sorted_pyramidal, double *time_ms);
int save_result(Deque *deque, Deque *deque_sorted_buble, Deque *deque_sorted_pyramidal);
int generate();
int bencmark();



int push_back(Deque *deque, double value);
int push_front(Deque *deque, double value);

void push_front_node(Deque *deque, Node *box);

void clear_deq(Deque *deque);
int len_deque(Deque *deque);

void swap_nodes(Deque *deque, Node *first, Node *second);
Node *node_index(Deque *deque, int index);

Node *pop_front(Deque *deque);
Node *pop_back(Deque *deque);

void push_front_node(Deque *deque, Node *box);

#endif
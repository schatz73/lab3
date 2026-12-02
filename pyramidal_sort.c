#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "headers.h"

int move_down(Deque *deque, int index, int len) {
    int left=0;
    int right=0;
    int larger=0;
    
    Node *box;
    Node *child;
    Node *child_next;



    box = node_index(deque, index);

    while (index < len/2) {
        left = 2*index + 1;
        right = left + 1;
        larger = left;

        child = node_index(deque, left);

        child_next = node_index(deque, right);

        if (right < len && child_next->value > child->value) {
            child = child_next;
            larger = right;
        }

        if (box->value >= child->value) {
            break;
        }

        swap_nodes(deque, box, child);
        index = larger;

    }

    return 0;

}


int pyramidal_sort(Deque deque, Deque *deque_sorted_pyramidal, double *time_ms) {
    int len=0;

    double start = 0.0;
    double end = 0.0;

    double clock_error=0.0;
    double seconds=0.0;

    Node *last;
    Node *current;

    while ((current = node_index(&deque, len)) != NULL) {

        if (push_back(deque_sorted_pyramidal, current->value) == 1) {
            clear_deq(deque_sorted_pyramidal);
            return 1;
        }
        len++;

    }

    start = 0;

    if (time_ms != NULL) {
        start = clock();
    }

    for (int i= len/2 -1; i>=0; i--) {
        move_down(deque_sorted_pyramidal, i, len);
    }


    for (int i= len-1; i>0; i--) {
        last = node_index(deque_sorted_pyramidal, i);
        swap_nodes(deque_sorted_pyramidal, deque_sorted_pyramidal->front, last);
        move_down(deque_sorted_pyramidal, 0, i);

    }


    if (time_ms != NULL) {
        end = clock();

        clock_error = (double)(clock_t)-1;

        if (start == clock_error || end == clock_error) {
            *time_ms = -1.0;
        } else {
            seconds = (end - start) / CLOCKS_PER_SEC; 
            *time_ms = 1000.0 * seconds;
        }

    }

    return 0;


}
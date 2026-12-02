#include <stdio.h>
#include <time.h>

#include "headers.h"

int buble_sort(Deque deque, Deque *deque_sorted_buble, double *time_ms) {

    double start = 0.0;
    double end = 0.0;

    // int i=0;
    int len=0;
    double clock_error=0.0;
    double seconds=0.0;

    int count = 0;
    

    Node *box;
    Node *right;

    while ((box = node_index(&deque, len)) != NULL) {

        if (push_back(deque_sorted_buble, box->value) == 1) {
            clear_deq(deque_sorted_buble);
            return 1;
        }
        len++;

    }

    start = 0;
    if (time_ms != NULL) {
        start = clock();
    }


    
    while (len > 1) {
        count = 0;
        box = deque_sorted_buble->front;

        for (int i = 1; i < len; i++) {
            right = node_index(deque_sorted_buble, i);

            if (box->value > right->value) {
                swap_nodes(deque_sorted_buble, box, right);
                count++;
            } else {
                box = right;
            }
        }

        if (count == 0) {
            break;
        }

        len--;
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
    
 
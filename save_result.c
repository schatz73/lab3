#include <stdio.h>
#include <stdlib.h>

#include "headers.h"




int save_result(Deque *deque, Deque *deque_sorted_buble, Deque *deque_sorted_pyramidal) {
    Node *start;

    FILE *f;
    int count=0;

    f = fopen("result.txt", "w");

    if (f == NULL) {
        return 1;
    }

    fprintf(f, "ДEК: ");

    count=0;

    while ((start=node_index(deque, count)) !=NULL) {

        if (node_index(deque, count+1) == NULL) {
            fprintf(f, "%g\n", start->value);
        } else {
            fprintf(f, "%g ", start->value);
        }

        count++;

    }

    fprintf(f, "\n\n");

    fprintf(f, "ОТСОРТИРОВАННЫЙ ДEК ПУЗЫРЬКОМ: ");

    count=0;

    while ((start=node_index(deque_sorted_buble, count)) !=NULL) {

        if (node_index(deque_sorted_buble, count+1) == NULL) {
            fprintf(f, "%g\n", start->value);
        } else {
            fprintf(f, "%g ", start->value);
        }

        count++;

    }

    fprintf(f, "\n\n");

    fprintf(f, "ОТСОРТИРОВАННЫЙ ДEК ПИРАМИДКОЙ: ");

    count=0;

    while ((start=node_index(deque_sorted_pyramidal, count)) !=NULL) {

        if (node_index(deque_sorted_pyramidal, count+1) == NULL) {
            fprintf(f, "%g\n", start->value);
        } else {
            fprintf(f, "%g ", start->value);
        }

        count++;

    }

    fclose(f);


    return 0;


}
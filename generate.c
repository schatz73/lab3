#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "headers.h"

int generate() {
    FILE *f;
    int num=0;

    f = fopen("500_random_digits.txt", "w");

    if (f==NULL) {
        return 1;
    }

    srand((unsigned int)time(NULL));

    for (int i =1; i<=50; i++) {

        num = rand();

        if (i == 50) {
            fprintf(f, "%d", num);
        } else {
            fprintf(f, "%d ", num);
        }

    }

    fclose(f);


    f = fopen("1000_random_digits.txt", "w");

    if (f==NULL) {
        return 2;
    }

    for (int i =1; i<=100; i++) {

        num = rand();

        if (i == 100) {
            fprintf(f, "%d", num);
        } else {
            fprintf(f, "%d ", num);
        }

    }

    fclose(f);

    f = fopen("2000_random_digits.txt", "w");

    if (f==NULL) {
        return 3;
    }

    for (int i =1; i<=200; i++) {

        num = rand();

        if (i == 200) {
            fprintf(f, "%d", num);
        } else {
            fprintf(f, "%d ", num);
        }

    }

    fclose(f);

    f = fopen("4000_random_digits.txt", "w");

    if (f==NULL) {
        return 4;
    }

    for (int i =1; i<=300; i++) {

        num = rand();

        if (i == 300) {
            fprintf(f, "%d", num);
        } else {
            fprintf(f, "%d ", num);
        }

    }

    fclose(f);

    f = fopen("8000_random_digits.txt", "w");

    if (f==NULL) {
        return 5;
    }

    for (int i =1; i<=400; i++) {

        num = rand();

        if (i == 400) {
            fprintf(f, "%d", num);
        } else {
            fprintf(f, "%d ", num);
        }

    }

    fclose(f);

    f = fopen("10000_random_digits.txt", "w");

    if (f==NULL) {
        return 6;
    }

    for (int i =1; i<=500; i++) {

        num = rand();

        if (i == 500) {
            fprintf(f, "%d", num);
        } else {
            fprintf(f, "%d ", num);
        }

    }

    fclose(f);


    return 0;
}
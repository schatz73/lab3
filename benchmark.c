#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "headers.h"

int bencmark() {

    FILE *f;
    FILE *times;

    Deque d1 = {0};
    Deque *deq1 = &d1;

    Deque bubble_result1 = {0};
    Deque pyramid_result1 = {0};
    double bubble_ms1 = -1.0;
    double pyramid_ms1 = -1.0;

    Deque d2 = {0};
    Deque *deq2 = &d2;

    Deque bubble_result2 = {0};
    Deque pyramid_result2 = {0};
    double bubble_ms2 = -1.0;
    double pyramid_ms2 = -1.0;

    Deque d3 = {0};
    Deque *deq3 = &d3;

    Deque bubble_result3 = {0};
    Deque pyramid_result3 = {0};
    double bubble_ms3 = -1.0;
    double pyramid_ms3 = -1.0;

    Deque d4 = {0};
    Deque *deq4 = &d4;

    Deque bubble_result4 = {0};
    Deque pyramid_result4 = {0};
    double bubble_ms4 = -1.0;
    double pyramid_ms4 = -1.0;

    Deque d5 = {0};
    Deque *deq5 = &d5;

    Deque bubble_result5 = {0};
    Deque pyramid_result5 = {0};
    double bubble_ms5 = -1.0;
    double pyramid_ms5 = -1.0;

    Deque d6 = {0};
    Deque *deq6 = &d6;

    Deque bubble_result6 = {0};
    Deque pyramid_result6 = {0};
    double bubble_ms6 = -1.0;
    double pyramid_ms6 = -1.0;



    char buffer[20];
    int ch=0;
    int count=0;
    int value=0.0;

    f = fopen("500_random_digits.txt", "r");

    if (f==NULL) {
        return 1;
    }

    while (1) {
        
        while((ch=fgetc(f)) != ' ' && ch !=EOF) {

            *(buffer + count) = (char)ch;

            count++;
        }
        *(buffer + count) = '\0';
        value = strtod(buffer, NULL);

        count=0;

        push_back(deq1, value);

        if (ch==EOF) {
            break;
        }
    }

    *buffer = '\0';
    fclose(f);

    f = fopen("1000_random_digits.txt", "r");

    if (f==NULL) {
        return 1;
    }

    while (1) {
        
        while((ch=fgetc(f)) != ' ' && ch !=EOF) {

            *(buffer + count) = (char)ch;

            count++;
        }
        *(buffer + count) = '\0';
        value = strtod(buffer, NULL);

        count=0;

        push_back(deq2, value);

        if (ch==EOF) {

            break;
        }
    }
    
    *buffer = '\0';
    fclose(f);



    f = fopen("2000_random_digits.txt", "r");

    if (f==NULL) {
        return 1;
    }

    while (1) {
        
        while((ch=fgetc(f)) != ' ' && ch !=EOF) {

            *(buffer + count) = (char)ch;

            count++;
        }
        *(buffer + count) = '\0';
        value = strtod(buffer, NULL);

        count=0;

        push_back(deq3, value);

        if (ch==EOF) {
   
            break;
        }
    }
    
    *buffer = '\0';
    fclose(f);



    f = fopen("4000_random_digits.txt", "r");

    if (f==NULL) {
        return 1;
    }

    while (1) {
        
        while((ch=fgetc(f)) != ' ' && ch !=EOF) {

            *(buffer + count) = (char)ch;

            count++;
        }
        *(buffer + count) = '\0';
        value = strtod(buffer, NULL);

        count=0;

        push_back(deq4, value);

        if (ch==EOF) {
            break;
        }
    }
    
    *buffer = '\0';
    fclose(f);



    f = fopen("8000_random_digits.txt", "r");

    if (f==NULL) {
        return 1;
    }

    while (1) {
        
        while((ch=fgetc(f)) != ' ' && ch !=EOF) {

            *(buffer + count) = (char)ch;

            count++;
        }
        *(buffer + count) = '\0';
        value = strtod(buffer, NULL);

        count=0;

        push_back(deq5, value);

        if (ch==EOF) {

            break;
        }
    }
    
    *buffer = '\0';
    fclose(f);

    

    f = fopen("10000_random_digits.txt", "r");

    if (f==NULL) {
        return 1;
    }

    while (1) {
        
        while((ch=fgetc(f)) != ' ' && ch !=EOF) {

            *(buffer + count) = (char)ch;

            count++;
        }
        *(buffer + count) = '\0';
        value = strtod(buffer, NULL);

        count=0;

        push_back(deq6, value);

        if (ch==EOF) {

            break;
        }
    }
    
    *buffer = '\0';
    fclose(f);


    buble_sort(d1, &bubble_result1, &bubble_ms1);
    pyramidal_sort(d1, &pyramid_result1, &pyramid_ms1);

    // printf("пузырьком 500: %f\n", bubble_ms1);
    // printf("пирамидкой 500: %f\n\n", pyramid_ms1);


    buble_sort(d2, &bubble_result2, &bubble_ms2);
    pyramidal_sort(d2, &pyramid_result2, &pyramid_ms2);

    // printf("пузырьком 1000: %f\n", bubble_ms2);
    // printf("пирамидкой 1000: %f\n\n", pyramid_ms2);


    buble_sort(d3, &bubble_result3, &bubble_ms3);
    pyramidal_sort(d3, &pyramid_result3, &pyramid_ms3);

    // printf("пузырьком 2000: %f\n", bubble_ms3);
    // printf("пирамидкой 2000: %f\n\n", pyramid_ms3);


    buble_sort(d4, &bubble_result4, &bubble_ms4);
    pyramidal_sort(d4, &pyramid_result4, &pyramid_ms4);

    // printf("пузырьком 4000: %f\n", bubble_ms4);
    // printf("пирамидкой 4000: %f\n\n", pyramid_ms4);



    buble_sort(d5, &bubble_result5, &bubble_ms5);
    pyramidal_sort(d5, &pyramid_result5, &pyramid_ms5);

    // printf("пузырьком 8000: %f\n", bubble_ms5);
    // printf("пирамидкой 8000: %f\n\n", pyramid_ms5);


    buble_sort(d6, &bubble_result6, &bubble_ms6);
    pyramidal_sort(d6, &pyramid_result6, &pyramid_ms6);

    // printf("пузырьком 10000: %f\n", bubble_ms6);
    // printf("пирамидкой 10000: %f\n\n", pyramid_ms6);


    times = fopen("times.csv", "w");

    if (times == NULL) {
        return 2;
    }

    fprintf(times, "Количество чисел,Время пузырьковой сортировки mc,Время пирамидальной сортировки mc\n");

    fprintf(times, "50,%15g,%.15g\n", bubble_ms1, pyramid_ms1);
    fprintf(times, "100,%15g,%15g\n", bubble_ms2, pyramid_ms2);
    fprintf(times, "200,%.15g,%.15g\n", bubble_ms3, pyramid_ms3);
    fprintf(times, "300,%.15g,%.15g\n", bubble_ms4, pyramid_ms4);
    fprintf(times, "400,%.15g,%.15g\n", bubble_ms5, pyramid_ms5);
    fprintf(times, "500,%.15g,%.15g\n", bubble_ms6, pyramid_ms6);

    fclose(times);

    clear_deq(deq1);
    clear_deq(deq2);
    clear_deq(deq3);
    clear_deq(deq4);
    clear_deq(deq5);
    clear_deq(deq6);

    clear_deq(&bubble_result1);
    clear_deq(&bubble_result2);
    clear_deq(&bubble_result3);
    clear_deq(&bubble_result4);
    clear_deq(&bubble_result5);
    clear_deq(&bubble_result6);

    clear_deq(&pyramid_result1);
    clear_deq(&pyramid_result2);
    clear_deq(&pyramid_result3);
    clear_deq(&pyramid_result4);
    clear_deq(&pyramid_result5);
    clear_deq(&pyramid_result6);


    return 0;
}
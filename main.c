#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

#include "headers.h"

int main(int argc, char *argv[]) {

    while (1) {
        char text[10];

        Deque d = {0};
        Deque *deque = &d;

        Deque d_sort_buble = {0};
        Deque  d_sort_pyramidal = {0};

        // struct Deque d_sort_buble_copy = {0};
        // struct Deque d_sort_pyramidal_copy = {0};

        Deque *deque_sorted_buble = &d_sort_buble;
        Deque *deque_sorted_pyramidal = &d_sort_pyramidal;

        Node *start;
        int count=0;

        int c=0;
        char *piece;

        char *temp;
        int piece_capacity=0;
        int len_piece=0;
        int v_f=0;
        int ok=0;
        FILE *f;
        int ch=0;
        int go_next=0;

        int start_programm=0;
        
        int find_letters=0;
        

        if (argc==1 && strcmp(*(argv), "./q")!=0) {
            printf("Запуск программы: ./q или ./q --file result.txt\n");
            return 1;
        }

        if (argc==2) {
            if (strcmp(*(argv+1), "--file")==0 || strcmp(*(argv+1), "result.txt")==0) {
                printf("Запуск программы: ./q или ./q --file result.txt\n");
                return 1;
            }
        }

        if (argc==3) {
            if (strcmp(*(argv+1), "--file")== 0 && strcmp(*(argv+2), "result.txt")!=0) {
                printf("Ошибка! Файл с результатами называется result.txt, а не %s\n", *(argv+2));
                return 1;
            } 

            if (strcmp(*(argv+1), "--file")!= 0 && strcmp(*(argv+2), "result.txt")==0) {
                printf("Запуск программы: ./q или ./q --file result.txt\n");
                return 1;
            } 

            if (strcmp(*(argv+1), "--file")!= 0 && strcmp(*(argv+2), "result.txt")!=0) {
                start_programm=1;
            } else {
                start_programm=2;
            }

        } 
            
        if (argc>3) {
            for (int i=1; i<argc-1; i++) {

                if (strcmp(*(argv + i), "--file")==0 && strcmp(*(argv + i + 1), "result.txt")==0) {
                    start_programm=2;
                    break;
                }

                if (strcmp(*(argv + i), "--file")==0 && strcmp(*(argv + i + 1), "result.txt")!=0) {
                    printf("Сразу после --file укажи result.txt. Получено: %s\n", *(argv + i + 1));
                    return 1;
                }

            }

            for (int i=0; i<argc; i++) {
                if (strcmp(*(argv + i), "--file")==0 || strcmp(*(argv + i), "result.txt")==0) {
                    find_letters=1;
                }
            }

            if (find_letters==1 && start_programm!=2) {
                printf("Запуск программы: ./q или ./q --file result.txt\n");
                return 1;
            }
        }

        if (start_programm==2) {
            f = fopen("result.txt", "r");

            if (f == NULL) {
                printf("Не удалось открыть result.txt\n");
                return 1;
            }

            ch=fgetc(f);

            if (ch==EOF) {
                printf("Файл result.txt пуст, сначала введите последовательность!\n");
                return 1;

            } else {

                putchar(ch);

                while ((ch = fgetc(f)) != EOF) {
                    putchar(ch);
                }

            }

            fclose(f);

            return 0;

        }

        while (1) {
            ok=0;
            piece_capacity = START_MEMORY;

            printf("Введите последовательность чисел через пробел!\n");
            printf("Числа должны быть от %d до %d\n", INT_MIN, INT_MAX);

            while (2) {

                piece = malloc(START_MEMORY);
        
                if (piece == NULL) {
                    printf("Не удалось выделить память!\n");
                    return 1;
                }

                while ((c=getchar())!= ' ' && c!= EOF && c!='\n') {

                    if (len_piece== piece_capacity-1) {

                        temp = malloc(piece_capacity*2);
                        
                        if (temp == NULL) {
                            printf("Не удалось выделить память!\n");
                            return 1;
                        }

                        piece_capacity *=2;

                        for (int i=0; i<len_piece; i++) {
                            *(temp + i) = *(piece + i);
                        }

                        free(piece);
                        piece = temp;

                    }

                    *(piece + len_piece) = (char)c;
                    len_piece++;
                    *(piece + len_piece) = '\0';
                }

                if (c==EOF) {
                    printf("\nПользователь ввел EOF! Программа завершена!\n");
                    return 1;
                }

                // printf("кусочек: %s\n", piece);
                // printf("длина: %d\n", len_piece);

                if (len_piece==0 && c!='\n') {
                    scanf("%*[^\n]%*c");
                    ok=1;

                    free(piece);

                    clear_deq(deque);

                    printf("Ошибка! space - не может быть числом!\n");
                    break;
                }

                if ((v_f = digit(piece, len_piece-1))==0) {
                    if (push_back(deque, strtod(piece, NULL)) == 1) {
                        printf("Ошибка выделения памяти для узла!");
                        free(piece);
                        clear_deq(deque);
                        return 1;
                    }

                } else {

                    if (c != '\n') {
                        // printf("\nочистил!\n");
                        scanf("%*[^\n]%*c");
                    }

                    if (v_f==1) {
                        printf("Ошибка! %s - не число! Попробуйте заново!\n", piece);

                    } else {
                        printf("Ошибка! Введенное число %s не лежит в диапозоне от %d до %d\n", piece, INT_MIN, INT_MAX);

                    }

                    clear_deq(deque);
                    ok=1;
                }

                free(piece);
                piece_capacity = START_MEMORY;
                len_piece=0;

                if (c=='\n' || ok==1) {
                    break;
                }
            }
            
            if (ok==0) {
                break;
            }

        }

        // d_sort_buble_copy = d;
        // d_sort_pyramidal_copy = d;

        deque_sorted_buble = &d_sort_buble;
        deque_sorted_pyramidal = &d_sort_pyramidal;

        printf("\nДЕК:\n");
        
        count=0;

        while ((start=node_index(deque, count)) !=NULL) {

            if (node_index(deque, count+1) == NULL) {
                printf("%g\n", start->value);
            } else {
                printf("%g ", start->value);
            }

            count++;

        }

        printf("\nОТСОРТИРОВАННЫЙ ДЕК ПУЗЫРЬКОМ:\n");

        if (buble_sort(d, deque_sorted_buble, NULL) == 1) {
            printf("Не удалось выделить память!\n");
            return 1;
        }
            
        count=0;

        while ((start=node_index(deque_sorted_buble, count)) !=NULL) {

            if (node_index(deque_sorted_buble, count+1) == NULL) {
                printf("%g\n", start->value);
            } else {
                printf("%g ", start->value);
            }

            count++;

        }

        printf("\nОТСОРТИРОВАННЫЙ ДЕК ПИРАМИДКОЙ:\n");
        
        if (pyramidal_sort(d, deque_sorted_pyramidal, NULL) == 1) {
            printf("Не удалось выделить память!\n");
            return 1;
        }

        count=0;

        while ((start=node_index(deque_sorted_pyramidal, count)) !=NULL) {

            if (node_index(deque_sorted_pyramidal, count+1) == NULL) {
                printf("%g\n", start->value);
            } else {
                printf("%g ", start->value);
            }

            count++;

        }

        if (save_result(deque, deque_sorted_buble, deque_sorted_pyramidal) == 1) {
            printf("Не удалось открыть result.txt\n");
            return 1;
        }

        printf("Данные успешно записаны в файл result.txt!\n");
        
        clear_deq(deque);
        clear_deq(deque_sorted_buble);
        clear_deq(deque_sorted_pyramidal);

        
        if ((v_f = generate())!=0) {

            if (v_f == 1) {
                printf("Не удалось открыть 500_random_digits.txt\n");
                return 1;

            } else if (v_f == 2) {
                printf("Не удалось открыть 1000_random_digits.txt\n");
                return 1;

            } else if (v_f == 3) {
                printf("Не удалось открыть 2000_random_digits.txt\n");
                return 1;

            } else if (v_f == 4) {
                printf("Не удалось открыть 4000_random_digits.txt\n");
                return 1;

            } else if (v_f == 5) {
                printf("Не удалось открыть 8000_random_digits.txt\n");
                return 1;

            } else if (v_f == 6) {
                printf("Не удалось открыть 10000_random_digits.txt\n");
                return 1;
            
            }

        }

        if ((ch=bencmark()) == 1) {
            printf("Ошибка открытия файла!");
            return 1;
        } 

        if (ch==2){
            printf("Ошибка открытия файла для просмота графика!");
            return 1;
        }
        
        printf("Замеры успешно проведены и график построен в файле times.csv\n");
 
        printf("Хотите заново воспользоваться программой? 1 - да, 2 - нет\n");

        while(1) {

            if (feof(stdin)!=0) {
                printf("\nПользователь ввел EOF! Программа завершена!\n");
                return 1;
            }

            fgets(text, sizeof(text), stdin);

            if ((*(text)!='1' && *(text)!='2') || (*(text+1) != '\n')) {
                printf("Ошибка! Введите 1 или 2\n");

                if (strchr(text, '\n')==NULL) {
                    scanf("%*[^\n]%*c");
                } 

                *text = '\0';
                continue;
            }

            break;
            
            
        }

        *(text + 1) = '\0';

        if (*text == '2') {
            printf("Спасибо, что воспользовался моей программой!\n");
            go_next=1;
        } 

        if (go_next==1) {
            break;
        }
    
    }
    return 0;

}
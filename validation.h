#ifndef VALIDATION_H
#define VALIDATION_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
} Dlist;

int insert_last(Dlist **head, Dlist **tail, int data);
int insert_first(Dlist **head, Dlist **tail, int data);
void print_list(Dlist *head);
void delete_list(Dlist **head, Dlist **tail);
void remove_zeros(Dlist **head, Dlist **tail);
int compare(Dlist *head1, Dlist *head2);
int validation(int argc, char *argv[]);

int addition(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
             Dlist **head_res, Dlist **tail_res);
int subtraction(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
                Dlist **head_res, Dlist **tail_res);
int multiplication(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
                   Dlist **head_res, Dlist **tail_res);
int division(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
             Dlist **head_res, Dlist **tail_res);

#endif
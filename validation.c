#include "validation.h"

int validation(int argc, char *argv[])
{
    if (argc != 4)
    {
        return FAILURE;
    }

    for (int i = 0; argv[1][i]; i++)
    {
        if (!isdigit(argv[1][i]))
        {
            return FAILURE;
        }
    }

    for (int i = 0; argv[3][i]; i++)
    {
        if (!isdigit(argv[3][i]))
        {
            return FAILURE;
        }
    }

    if (argv[2][1] != '\0')
    {
        return FAILURE;
    }

    char op = argv[2][0];
    if (op != '+' && op != '-' && op != 'x' && op != '*' && op != '/')
        return FAILURE;

    return SUCCESS;
}

int insert_last(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    if (!new) 
    {
        return FAILURE;
    }
    new->data = data;
    new->next = NULL;
    new->prev = *tail;
    if (*tail) 
    {
        (*tail)->next = new;
    }
    else 
    {
        *head = new;
    }
    *tail = new;
    return SUCCESS;
}

int insert_first(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    if (!new) 
    {
        return FAILURE;
    }
    new->data = data;
    new->prev = NULL;
    new->next = *head;
    if (*head) 
    {
        (*head)->prev = new;
    }
    else 
    {
        *tail = new;
    }
    *head = new;
    return SUCCESS;
}

void print_list(Dlist *head)
{
    while (head)
    {
        printf("%d", head->data);
        head = head->next;
    }
    printf("\n");
}

void delete_list(Dlist **head, Dlist **tail)
{
    while (*head)
    {
        Dlist *temp = *head;
        *head = (*head)->next;
        free(temp);
    }
    *tail = NULL;
}

void remove_zeros(Dlist **head, Dlist **tail)
{
    while (*head && (*head)->data == 0 && (*head)->next)
    {
        Dlist *temp = *head;
        *head = (*head)->next;
        (*head)->prev = NULL;
        free(temp);
    }
    if (!*head) 
    {
        insert_last(head, tail, 0);
    }
}

int compare(Dlist *head1, Dlist *head2)
{
    int len1 = 0, len2 = 0;
    Dlist *temp = head1;
    while (temp) 
    { 
        len1++; 
        temp = temp->next; 
    }
    temp = head2;
    while (temp) 
    { 
        len2++; 
        temp = temp->next; 
    }

    if (len1 != len2) 
    {
        return (len1 > len2) ? 1 : -1;
    }
    while (head1)
    {
        if (head1->data != head2->data)
        {
            return (head1->data > head2->data) ? 1 : -1;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
    return 0;
}
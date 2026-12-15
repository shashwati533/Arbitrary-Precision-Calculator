#include "validation.h"

int main(int argc, char *argv[])
{
    if (validation(argc, argv) == FAILURE)
    {
        printf("Usage : ./a.out <op1> <operator> <op2>\n");
        printf("Operators : + - x /\n");
        return FAILURE;
    }

    Dlist *head1 = NULL, *tail1 = NULL;
    Dlist *head2 = NULL, *tail2 = NULL;
    Dlist *head_res = NULL, *tail_res = NULL;

    for (int i = 0; argv[1][i]; i++)
    {
        insert_last(&head1, &tail1, argv[1][i] - '0');
    }

    for (int i = 0; argv[3][i]; i++)
    {
        insert_last(&head2, &tail2, argv[3][i] - '0');
    }

    remove_zeros(&head1, &tail1);
    remove_zeros(&head2, &tail2);

    char op = argv[2][0];
    int negative = 0;

    switch (op)
    {
        case '+':
            addition(head1, tail1, head2, tail2, &head_res, &tail_res);
            break;

        case '-':
            if (compare(head1, head2) >= 0)
            {
                subtraction(head1, tail1, head2, tail2, &head_res, &tail_res);
            }
            else
            {
                subtraction(head2, tail2, head1, tail1, &head_res, &tail_res);
                negative = 1;
            }
            break;

        case 'x':

        case '*':
            multiplication(head1, tail1, head2, tail2, &head_res, &tail_res);
            break;
            
        case '/':
            if (division(head1, tail1, head2, tail2, &head_res, &tail_res) == FAILURE)
            {
                printf("Error : Division by zero\n");
                return FAILURE;
            }
            break;
    }

    if (negative && !(head_res->data == 0 && !head_res->next))
    {
        printf("-");
    }

    print_list(head_res);

    return SUCCESS;
}
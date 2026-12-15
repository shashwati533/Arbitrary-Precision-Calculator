#include "validation.h"

int multiplication(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
                   Dlist **head_res, Dlist **tail_res)
{
    Dlist *head_r1 = NULL, *tail_r1 = NULL;
    insert_last(&head_r1, &tail_r1, 0);
    int shift = 0;

    for (Dlist *t2 = tail2; t2; t2 = t2->prev)
    {
        Dlist *head_r2 = NULL, *tail_r2 = NULL;
        int carry = 0, res;

        for (Dlist *t1 = tail1; t1; t1 = t1->prev)
        {
            int op1 = t1->data;
            int op2 = t2->data;
            res = (op1 * op2) + carry;
            if (res >= 10)
            {
                carry = res / 10;
                res = res % 10;
            }
            else carry = 0;
            insert_first(&head_r2, &tail_r2, res);
        }
        if (carry) insert_first(&head_r2, &tail_r2, carry);
        for (int i = 0; i < shift; i++)
        {
            insert_last(&head_r2, &tail_r2, 0);
        }

        Dlist *head_r3 = NULL, *tail_r3 = NULL;
        addition(head_r1, tail_r1, head_r2, tail_r2, &head_r3, &tail_r3);

        delete_list(&head_r1, &tail_r1);
        delete_list(&head_r2, &tail_r2);
        head_r1 = head_r3;
        tail_r1 = tail_r3;
        shift++;
    }
    
    *head_res = head_r1;
    *tail_res = tail_r1;
    remove_zeros(head_res, tail_res);

    return SUCCESS;
}
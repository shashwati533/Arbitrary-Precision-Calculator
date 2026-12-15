#include "validation.h"

int subtraction(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
                Dlist **head_res, Dlist **tail_res)
{
    Dlist *t1 = tail1, *t2 = tail2;
    int borrow = 0, op1, op2, res;

    while (t1)
    {
        op1 = t1->data - borrow;
        op2 = t2 ? t2->data : 0;

        if (op1 < op2)
        {
            op1 = op1 + 10;
            res = op1 - op2;
            borrow = 1;
        }
        else
        {
            res = op1 - op2;
            borrow = 0;
        }
        insert_first(head_res, tail_res, res);
        t1 = t1->prev;
        if (t2) t2 = t2->prev;
    }
    remove_zeros(head_res, tail_res);
    
    return SUCCESS;
}
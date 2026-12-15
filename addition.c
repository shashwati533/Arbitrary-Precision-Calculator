#include "validation.h"

int addition(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
             Dlist **head_res, Dlist **tail_res)
{
    Dlist *t1 = tail1, *t2 = tail2;
    int carry = 0, res;

    while (t1 || t2 || carry)
    {
        res = carry;
        if (t1) 
        { 
            res += t1->data; 
            t1 = t1->prev; 
        }
        if (t2) 
        { 
            res += t2->data; 
            t2 = t2->prev; 
        }
        insert_first(head_res, tail_res, res % 10);
        carry = res / 10;
    }

    remove_zeros(head_res, tail_res);

    return SUCCESS;
}
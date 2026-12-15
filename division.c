#include "validation.h"

int division(Dlist *head1, Dlist *tail1, Dlist *head2, Dlist *tail2,
             Dlist **head_res, Dlist **tail_res)
{
    if (head2->data == 0 && !head2->next)
        return FAILURE;

    Dlist *head_r2 = NULL, *tail_r2 = NULL;
    insert_last(&head_r2, &tail_r2, 0);

    for (Dlist *t1 = head1; t1; t1 = t1->next)
    {
        insert_last(&head_r2, &tail_r2, t1->data);
        remove_zeros(&head_r2, &tail_r2);

        int count = 0;
        while (compare(head_r2, head2) >= 0)
        {
            Dlist *head_r3 = NULL, *tail_r3 = NULL;
            subtraction(head_r2, tail_r2, head2, tail2, &head_r3, &tail_r3);
            delete_list(&head_r2, &tail_r2);
            head_r2 = head_r3;
            tail_r2 = tail_r3;
            count++;
        }
        insert_last(head_res, tail_res, count);
    }

    delete_list(&head_r2, &tail_r2);

    remove_zeros(head_res, tail_res);
    
    return SUCCESS;
}
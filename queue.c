
#include "DS.h"

void q_push(Queue *p, int x)
{
    p->a[p->rear] = x;
    p->rear = (p->rear + 1) % 100;
    p->size++;
}

void q_pop(Queue *p)
{
    if (p->size == 0)
        return;

    p->front = (p->front + 1) % 100;
    p->size--;
}

void q_print(Queue *p)
{
    for (int i = 0; i < p->size; i++) {
        printf("%d\n", p->a[(p->front + i) % 100]);
    }
}

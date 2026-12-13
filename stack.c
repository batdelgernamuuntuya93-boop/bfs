
#include "DS.h"

void s_push(Stack *p, int x)
{
    p->a[++p->top] = x;
}

void s_pop(Stack *p)
{
    if (p->top == -1)
        return;

    p->top--;
}

void s_print(Stack *p)
{
    for (int i = p->top; i >= 0; i--) {
        printf("%d\n", p->a[i]);
    }
}

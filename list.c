
#include "DS.h"

void l_push_back(List *p, int x)
{
    Elm *t = malloc(sizeof(Elm));
    t->x = x;
    t->next = NULL;

    if (p->len == 0) {
        p->head = t;
        p->tail = t;
    }
    else {
        p->tail->next = t;
        p->tail = t;
    }

    p->len++;
}

void l_push_front(List *p, int x)
{
    Elm *t = malloc(sizeof(Elm));
    t->x = x;
    t->next = p->head;

    p->head = t;

    if (p->len == 0)
        p->tail = t;

    p->len++;
}

void l_insert(List *p, int x, int pos)
{
    if (pos <= 0) {
        l_push_front(p, x);
        return;
    }

    if (pos >= p->len) {
        l_push_back(p, x);
        return;
    }

    Elm *t = malloc(sizeof(Elm));
    t->x = x;

    Elm *cur = p->head;

    for (int i = 0; i < pos - 1; i++)
        cur = cur->next;

    t->next = cur->next;
    cur->next = t;

    p->len++;
}

void l_pop_front(List *p)
{
    if (p->len == 0)
        return;

    Elm *t = p->head;
    p->head = p->head->next;

    free(t);
    p->len--;

    if (p->len == 0)
        p->tail = NULL;
}

void l_pop_back(List *p)
{
    if (p->len == 0)
        return;

    if (p->len == 1) {
        free(p->head);
        p->head = NULL;
        p->tail = NULL;
        p->len = 0;
        return;
    }

    Elm *cur = p->head;

    while (cur->next != p->tail)
        cur = cur->next;

    free(p->tail);
    p->tail = cur;
    p->tail->next = NULL;

    p->len--;
}

void l_erase(List *p, int pos)
{
    if (pos < 0 || pos >= p->len)
        return;

    if (pos == 0) {
        l_pop_front(p);
        return;
    }

    Elm *cur = p->head;

    for (int i = 0; i < pos - 1; i++)
        cur = cur->next;

    Elm *t = cur->next;
    cur->next = t->next;

    if (t == p->tail)
        p->tail = cur;

    free(t);
    p->len--;
}

void l_print(List *p)
{
    Elm *cur = p->head;

    while (cur != NULL) {
        printf("%d\n", cur->x);
        cur = cur->next;
    }
}

Elm *l_search(List *p, int x)
{
    Elm *cur = p->head;

    while (cur != NULL) {
        if (cur->x == x)
            return cur;

        cur = cur->next;
    }

    return NULL;
}

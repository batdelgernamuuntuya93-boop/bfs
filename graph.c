
#include "DS.h"

void gr_init_graph(Graph *g, int n)
{
    g->adj = (List *) malloc(sizeof(List) * (n + 1));
    g->n = n;
    g->m = 0;

    for (int i = 0; i <= n; i++) {
        g->adj[i].head = NULL;
        g->adj[i].tail = NULL;
        g->adj[i].len = 0;
    }
}

void gr_add_edge(Graph *g, int x, int y)
{
    l_push_back(&g->adj[x], y);
    l_push_back(&g->adj[y], x);
    g->m++;
}

void gr_bfs(Graph *g, int s, int pi[])
{
    Queue q;
    q.head = NULL;
    q.tail = NULL;
    q.len = 0;

    for (int i = 0; i <= g->n; i++)
        pi[i] = -1;

    pi[s] = s;
    q_push(&q, s);

    while (q.len > 0) {
        int u = q.head->x;
        q_pop(&q);

        Elm *cur = g->adj[u].head;

        while (cur != NULL) {
            int v = cur->x;

            if (pi[v] == -1) {
                pi[v] = u;
                q_push(&q, v);
            }

            cur = cur->next;
        }
    }
}

void gr_print_path(int pi[], int s, int t)
{
    Stack st;
    st.len = 0;
    st.top = NULL;

    if (pi[t] == -1) {
        printf("-1\n");
        return;
    }

    int cur = t;

    while (cur != s) {
        s_push(&st, cur);
        cur = pi[cur];
    }

    s_push(&st, s);

    printf("%d\n", st.len - 1);

    Elm *p = st.top;

    while (p != NULL) {
        printf("%d", p->x);

        if (p->next != NULL)
            printf(" ");

        p = p->next;
    }

    printf("\n");

    while (st.top != NULL)
        s_pop(&st);
}

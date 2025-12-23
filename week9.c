#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int v;
    struct Node* next;
} Node;

typedef struct Graph {
    int V;
    Node** adj;
    int* seen;
} Graph;

Node* newNode(int v) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->v = v;
    n->next = NULL;
    return n;
}

Graph* newGraph(int V) {
    Graph* g = (Graph*)malloc(sizeof(Graph));
    g->V = V;

    g->adj = (Node**)malloc(V * sizeof(Node*));
    g->seen = (int*)malloc(V * sizeof(int));

    for (int i = 0; i < V; i++) {
        g->adj[i] = NULL;
        g->seen[i] = 0;
    }
    return g;
}

void addEdge(Graph* g, int a, int b) {
    Node* n = newNode(b);
    n->next = g->adj[a];
    g->adj[a] = n;

    n = newNode(a);
    n->next = g->adj[b];
    g->adj[b] = n;
}

void dfs(Graph* g, int v) {
    g->seen[v] = 1;
    printf("%d ", v);

    Node* t = g->adj[v];
    while (t) {
        if (!g->seen[t->v])
            dfs(g, t->v);
        t = t->next;
    }
}

void connectedParts(Graph* g) {
    int cnt = 0;

    for (int i = 0; i < g->V; i++) {
        if (!g->seen[i]) {
            cnt++;
            printf("C%d: ", cnt);
            dfs(g, i);
            printf("\n");
        }
    }
    printf("Toplam: %d\n", cnt);
}

int main() {
    Graph* g = newGraph(9);

    addEdge(g, 0, 1);
    addEdge(g, 1, 2);
    addEdge(g, 1, 3);
    addEdge(g, 2, 3);

    addEdge(g, 5, 6);
    addEdge(g, 6, 7);
    addEdge(g, 6, 8);

    connectedParts(g);

    return 0;
}

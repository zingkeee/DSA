#include <stdio.h>

#define MAX 8

typedef struct Link {
    int child;
    struct Link *next;
} Link;

typedef struct {
    const char *name;
    Link *children;
} Node;

typedef struct {
    Node nodes[MAX];
    Link links[MAX];
    int used;
} Tree;

/* Add a child at the FRONT of the parent's linked list. */
void addChild(Tree *t, int parent, int child) {
    Link *link = &t->links[t->used++];
    link->child = child;
    link->next = t->nodes[parent].children;
    t->nodes[parent].children = link;
}

int countSkills(const Tree *t, int id) {
    /* TODO: replace everything inside this function. */
    int count = 1;

    Link* c = t->nodes[id].children;

    while(c != NULL){
        count += countSkills(t, c->child);
        c = c->next;
    }

}

int main(void) {
    Tree t = {
        .nodes = {
            {"Starter", NULL},
            {"Combat",  NULL},
            {"Magic",   NULL},
            {"Sword",   NULL},
            {"Shield",  NULL},
            {"Fire",    NULL},
            {"Meteor",  NULL}
        }
    };

    /* Front insertion: reverse siblings to keep diagram order. */
    addChild(&t, 0, 2);
    addChild(&t, 0, 1);
    addChild(&t, 1, 4);
    addChild(&t, 1, 3);
    addChild(&t, 2, 5);
    addChild(&t, 5, 6);

    int tests[] = {0, 1, 5, 3};
    for (int i = 0; i < 4; i++) {
        int id = tests[i];
        printf("%s: %d\n", t.nodes[id].name, countSkills(&t, id));
    }

    return 0;
}
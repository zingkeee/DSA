#include <stdio.h>

typedef struct Node {
    int key;
    struct Node *left;
    struct Node *right;
} Node;

int contains(const Node *root, int key) {
    /* TODO: replace the body of this function. */
    while(root != NULL){
        if(key == root->key) return 1;

        if(key < root->key){
            root = root->left;
        } else {
            root = root->right;
        }
    }

    return 0;
}

int main(void) {
    Node n20 = {20, NULL, NULL}, n40 = {40, NULL, NULL};
    Node n60 = {60, NULL, NULL}, n80 = {80, NULL, NULL};
    Node n30 = {30, &n20, &n40}, n70 = {70, &n60, &n80};
    Node n50 = {50, &n30, &n70};
    Node *root = &n50;

    int tests[] = {40, 65, 50, 20};
    for (int i = 0; i < 4; i++) {
        int key = tests[i];
        printf("%d: %s\n", key, contains(root, key) ? "found" : "missing");
    }

    printf("Empty tree, 40: %s\n", contains(NULL, 40) ? "found" : "missing");

    return 0;
}
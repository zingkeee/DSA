#include <stdio.h>

typedef struct Node {
    int key;
    struct Node *left;
    struct Node *right;
} Node;

const Node *minNode(const Node *root) {
    /* TODO: replace the body of this function. */
    if(root == NULL) return NULL;

    while(root->left != NULL){
        root = root->left;
    }
    return root;
}

void showMin(const char *label, const Node *root) {
    const Node *answer = minNode(root);

    if (answer != NULL) printf("%s: %d\n", label, answer->key);
    else printf("%s: none\n", label);
}

int main(void) {
    Node n20 = {20, NULL, NULL}, n40 = {40, NULL, NULL};
    Node n60 = {60, NULL, NULL}, n80 = {80, NULL, NULL};
    Node n30 = {30, &n20, &n40}, n70 = {70, &n60, &n80};
    Node n50 = {50, &n30, &n70};
    Node *root = &n50;

    showMin("Whole tree", root);
    showMin("Right subtree", root->right);
    showMin("Leaf", root->right->right);
    showMin("Empty", NULL);

    return 0;
}
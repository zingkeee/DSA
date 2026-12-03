#include <stdio.h>

typedef struct Node {
    int key;
    struct Node *left;
    struct Node *right;
} Node;

void printSorted(const Node *root) {
    /* TODO: replace the body of this function. */
    if (root == NULL) return;

    printSorted(root->left);
    printf(" %d", root->key);
    printSorted(root->right);
}

int main(void) {
    Node n20 = {20, NULL, NULL}, n40 = {40, NULL, NULL};
    Node n60 = {60, NULL, NULL}, n80 = {80, NULL, NULL};
    Node n30 = {30, &n20, &n40}, n70 = {70, &n60, &n80};
    Node n50 = {50, &n30, &n70};
    Node *root = &n50;

    printf("All:");
    printSorted(root);
    puts("");

    printf("Left:");
    printSorted(root->left);
    puts("");

    printf("Right:");
    printSorted(root->right);
    puts("");

    printf("Empty:");
    printSorted(NULL);
    puts("");

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node *left;
    struct Node *right;
} Node;

Node *newNode(int key) {
    Node *n = malloc(sizeof *n);
    if (n == NULL) exit(EXIT_FAILURE);

    n->key = key;
    n->left = NULL;
    n->right = NULL;

    return n;
}

void freeTree(Node *root) {
    if (root == NULL) return;

    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

void printInorder(const Node *root) {
    if (root == NULL) return;

    printInorder(root->left);
    printf(" %d", root->key);
    printInorder(root->right);
}

Node *insertKey(Node *root, int key) {
    /* TODO: replace the body of this function. */
    if(root == NULL) return newNode(key);

    if(key < root->key){
        root->left = insertKey(root->left, key);
    } else if(key > root->key){
        root->right = insertKey(root->right, key);
    }

    return root;
}

int main(void) {
    Node *root = NULL;
    printf("Empty before insert: %s\n", root == NULL ? "yes" : "no");

    int keys[] = {50, 30, 70, 20, 40, 60, 80, 65, 30};
    for (int i = 0; i < 9; i++) root = insertKey(root, keys[i]);

    printf("Root: ");
    if (root != NULL) printf("%d\n", root->key);
    else puts("(empty)");

    printf("Sorted numbers:");
    printInorder(root);
    puts("");

    freeTree(root);

    return 0;
}
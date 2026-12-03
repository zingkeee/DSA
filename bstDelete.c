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

const Node *minNode(const Node *root) {
    if (root == NULL) return NULL;

    while (root->left != NULL) root = root->left;

    return root;
}

Node *deleteKey(Node *root, int key) {
    /* TODO: replace the body of this function. */
    if(root == NULL) return NULL;

    if(key < root->key){
        root->left = deleteKey(root->left, key);
    } else if(key > root->key){
        root->right = deleteKey(root->right, key);
    } else {
        if(root->left == NULL){
            Node* child = root->right;
            free(root);
            return child;
        }
        if(root->right == NULL){
            Node* child = root->left;
            free(root);
            return child;
        }
        const Node* successor = minNode(root->right);
        root->key = successor->key;
        root->right = deleteKey(root->right, root->key);
    }
    return root;
}

int main(void) {
    Node *root = newNode(50);
    root->left = newNode(30);
    root->right = newNode(70);
    root->left->left = newNode(20);
    root->left->right = newNode(40);
    root->right->left = newNode(60);
    root->right->right = newNode(80);
    root->right->left->right = newNode(65);

    printf("Start:");
    printInorder(root);
    puts("");

    int tests[] = {20, 30, 50, 99};
    for (int i = 0; i < 4; i++) {
        root = deleteKey(root, tests[i]);
        printf("Delete %d:", tests[i]);
        printInorder(root);
        puts("");
    }

    if (root != NULL) printf("New root: %d\n", root->key);
    else puts("New root: none");

    printf("Empty deletion: %s\n", deleteKey(NULL, 99) == NULL ? "none" : "error");

    freeTree(root);

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <malloc.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *create_node(int val) {
    struct node *nn = (struct node *)malloc(sizeof(struct node));
    if (nn == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    nn->data = val;
    nn->left = NULL;
    nn->right = NULL;
    return nn;
}

int main() {
    struct node *root = create_node(20);
    root->left = create_node(10);
    root->right = create_node(30);

    printf("Root node is: %d", root->data);
    printf("\nLeft child is: %d", root->left->data);
    printf("\nRight child is: %d", root->right->data);
    printf("\nBinary tree created successfully\n");

    return 0;
}
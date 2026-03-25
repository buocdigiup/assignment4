#include <stdio.h>
#include <stdlib.h>

struct tnode {
    int data;
    struct tnode* left;
    struct tnode* right;
};

// (a) allocate node
struct tnode* talloc(int data) {
    struct tnode* n = (struct tnode*)malloc(sizeof(struct tnode));
    n->data = data;
    n->left = n->right = NULL;
    return n;
}

// (b) addnode (BST)
struct tnode* addnode(struct tnode* root, int data) {
    if (root == NULL) return talloc(data);

    if (data < root->data)
        root->left = addnode(root->left, data);
    else
        root->right = addnode(root->right, data);

    return root;
}

// (c) preorder
void preorder(struct tnode* root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

// (d) inorder
void inorder(struct tnode* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// (e) delete tree (postorder)
int deltree(struct tnode* root) {
    if (root == NULL) return 0;

    int left = deltree(root->left);
    int right = deltree(root->right);

    free(root);
    return left + right + 1;
}

// TEST
int main() {
    struct tnode* root = NULL;

    int arr[] = {3, 1, 0, 2, 8, 6, 5, 9};
    int n = sizeof(arr)/sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        root = addnode(root, arr[i]);
    }

    printf("Preorder: ");
    preorder(root);
    printf("\n");

    printf("Inorder: ");
    inorder(root);
    printf("\n");

    int count = deltree(root);
    printf("Deleted nodes: %d\n", count);

    return 0;
}

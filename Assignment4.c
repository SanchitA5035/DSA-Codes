#include <stdio.h>
#include <stdlib.h>

// Structure of a tree node
struct Node {
    int bookID;
    struct Node *left;
    struct Node *right;
};

// Create a new node
struct Node* createNode(int id) {
    struct Node* newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->bookID = id;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert a book into the Binary Search Tree
struct Node* insert(struct Node* root, int id) {

    if (root == NULL) {
        return createNode(id);
    }

    if (id < root->bookID) {
        root->left = insert(root->left, id);
    }
    else if (id > root->bookID) {
        root->right = insert(root->right, id);
    }

    return root;
}

// Inorder Traversal
void inorder(struct Node* root) {

    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->bookID);
        inorder(root->right);
    }
}

// Preorder Traversal
void preorder(struct Node* root) {

    if (root != NULL) {
        printf("%d ", root->bookID);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(struct Node* root) {

    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->bookID);
    }
}

int main() {

    struct Node* root = NULL;
    int n, id, i;

    printf("--- Library Catalog Binary Tree ---\n");

    printf("Enter number of books: ");
    scanf("%d", &n);

    printf("Enter Book IDs:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &id);
        root = insert(root, id);
    }

    printf("\nInorder Traversal: ");
    inorder(root);

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    printf("\n");

    return 0;
}
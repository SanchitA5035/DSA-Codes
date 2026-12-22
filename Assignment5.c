#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Node {
    int rollNo;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int rollNo) {
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->rollNo = rollNo;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node *root, int rollNo) {

    if (root == NULL) {
        return createNode(rollNo);
    }

    if (rollNo < root->rollNo) {
        root->left = insert(root->left, rollNo);
    }
    else if (rollNo > root->rollNo) {
        root->right = insert(root->right, rollNo);
    }

    return root;
}

void inorder(struct Node *root) {
    struct Node *stack[MAX];
    int top = -1;
    struct Node *current = root;

    while (current != NULL || top != -1) {

        while (current != NULL) {
            stack[++top] = current;
            current = current->left;
        }

        current = stack[top--];
        printf("%d ", current->rollNo);

        current = current->right;
    }
}

void preorder(struct Node *root) {
    struct Node *stack[MAX];
    int top = -1;

    if (root == NULL) {
        return;
    }

    stack[++top] = root;

    while (top != -1) {

        struct Node *current = stack[top--];

        printf("%d ", current->rollNo);

        if (current->right != NULL) {
            stack[++top] = current->right;
        }

        if (current->left != NULL) {
            stack[++top] = current->left;
        }
    }
}

int main() {

    struct Node *root = NULL;
    int n, rollNo, i;

    printf("--- Student Admission Record Management ---\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter student roll numbers:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &rollNo);
        root = insert(root, rollNo);
    }

    printf("\nInorder Traversal (Non-Recursive): ");
    inorder(root);

    printf("\nPreorder Traversal (Non-Recursive): ");
    preorder(root);

    printf("\n");

    return 0;
}

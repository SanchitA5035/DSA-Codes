#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Structure of BST node
struct Node {
    int employeeID;
    struct Node *left;
    struct Node *right;
};

// Create a new node
struct Node* createNode(int id) {
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->employeeID = id;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert into BST
struct Node* insert(struct Node *root, int id) {

    if (root == NULL) {
        return createNode(id);
    }

    if (id < root->employeeID) {
        root->left = insert(root->left, id);
    }
    else if (id > root->employeeID) {
        root->right = insert(root->right, id);
    }

    return root;
}

// Level-wise traversal
void levelOrder(struct Node *root) {
    struct Node *queue[MAX];
    int front = 0;
    int rear = 0;

    if (root == NULL) {
        printf("Tree is empty.\n");
        return;
    }

    queue[rear++] = root;

    while (front < rear) {
        struct Node *current = queue[front++];

        printf("%d ", current->employeeID);

        if (current->left != NULL) {
            queue[rear++] = current->left;
        }

        if (current->right != NULL) {
            queue[rear++] = current->right;
        }
    }

    printf("\n");
}

// Find height of BST
int height(struct Node *root) {

    if (root == NULL) {
        return 0;
    }

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if (leftHeight > rightHeight) {
        return leftHeight + 1;
    }
    else {
        return rightHeight + 1;
    }
}

// Print leaf nodes
void printLeafNodes(struct Node *root) {

    if (root == NULL) {
        return;
    }

    if (root->left == NULL && root->right == NULL) {
        printf("%d ", root->employeeID);
        return;
    }

    printLeafNodes(root->left);
    printLeafNodes(root->right);
}

int main() {

    struct Node *root = NULL;
    struct Node *newRoot = NULL;

    int n, id, newID;
    int i;

    printf("--- Employee Database Analysis ---\n");

    // Create original BST
    printf("Enter number of employees: ");
    scanf("%d", &n);

    printf("Enter Employee IDs:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &id);
        root = insert(root, id);
    }

    // Display original BST
    printf("\nOriginal BST (Level-wise): ");
    levelOrder(root);

    // Create new tree by inserting a new employee
    newRoot = root;

    printf("\nEnter new Employee ID to insert: ");
    scanf("%d", &newID);

    newRoot = insert(newRoot, newID);

    // Display new BST
    printf("\nNew BST (Level-wise): ");
    levelOrder(newRoot);

    // Height
    printf("\nHeight of BST: %d\n", height(newRoot));

    // Leaf nodes
    printf("Leaf Nodes (Employees with no subordinate records): ");
    printLeafNodes(newRoot);

    printf("\n");

    return 0;
}

//#include <iostream>
//#include <vector>
//using namespace std;
//
//// Node structure
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//    Node(int val) {
//        data = val;
//        left = right = nullptr;
//    }
//};
//
//// Insert into BST
//Node* insert(Node* root, int val) {
//    if (!root) return new Node(val);
//    if (val < root->data) root->left = insert(root->left, val);
//    else root->right = insert(root->right, val);
//    return root;
//}
//
//// Inorder Traversal to store BST elements into a vector
//void inorder(Node* root, vector<int>& arr) {
//    if (!root) return;
//    inorder(root->left, arr);
//    arr.push_back(root->data);
//    inorder(root->right, arr);
//}
//
//// Delete whole BST (clear it)
//void clearBST(Node*& root) {
//    if (!root) return;
//    clearBST(root->left);
//    clearBST(root->right);
//    delete root;
//    root = nullptr;
//}
//
//// Recursive function to reinsert elements into BST (balanced)
//Node* buildBalancedBST(vector<int>& arr, int start, int end) {
//    if (start > end) return nullptr;
//    int mid = (start + end) / 2;
//    Node* root = new Node(arr[mid]);
//    root->left = buildBalancedBST(arr, start, mid - 1);
//    root->right = buildBalancedBST(arr, mid + 1, end);
//    return root;
//}
//
//// Preorder traversal (to check result)
//void preorder(Node* root) {
//    if (!root) return;
//    cout << root->data << " ";
//    preorder(root->left);
//    preorder(root->right);
//}
//
//int main() {
//    Node* root = nullptr;
//    int n, val;
//
//    // Step 1: Input from user
//    cout << "Enter number of nodes: ";
//    cin >> n;
//
//    cout << "Enter " << n << " values: ";
//    for (int i = 0; i < n; i++) {
//        cin >> val;
//        root = insert(root, val);
//    }
//
//    cout << "\nOriginal BST (Preorder): ";
//    preorder(root);
//    cout << endl;
//
//    // Step 2: Extract BST elements into vector (using inorder DFS)
//    vector<int> arr;
//    inorder(root, arr);
//
//    // Step 3: Clear the old BST
//    clearBST(root);
//
//    // Step 4: Reinsert elements into BST in balanced form
//    root = buildBalancedBST(arr, 0, arr.size() - 1);
//
//    cout << "Balanced BST (Preorder): ";
//    preorder(root);
//    cout << endl;
//
//    return 0;
//}


#include <iostream>
#include <vector>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

// Insert into BST
Node* insert(Node* root, int val) {
    if (!root) return new Node(val);
    if (val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}

// Inorder Traversal to store BST elements into a vector
void inorder(Node* root, vector<int>& arr) {
    if (!root) return;
    inorder(root->left, arr);
    arr.push_back(root->data);
    inorder(root->right, arr);
}

// Delete whole BST (clear it)
void clearBST(Node*& root) {
    if (!root) return;
    clearBST(root->left);
    clearBST(root->right);
    delete root;
    root = nullptr;
}

// Recursive function to reinsert elements into BST (balanced)
Node* buildBalancedBST(vector<int>& arr, int start, int end) {
    if (start > end) return nullptr;
    int mid = (start + end) / 2;
    Node* root = new Node(arr[mid]);
    root->left = buildBalancedBST(arr, start, mid - 1);
    root->right = buildBalancedBST(arr, mid + 1, end);
    return root;
}

// Print tree in 2D (sideways)
void printTree(Node* root, int space = 0, int height = 10) {
    if (root == nullptr) return;
    space += height;

    // print right child first
    printTree(root->right, space);

    // print current node
    cout << endl;
    for (int i = height; i < space; i++) cout << " ";
    cout << root->data << "\n";

    // print left child
    printTree(root->left, space);
}

int main() {
    Node* root = nullptr;
    int n, val;

    // Step 1: Input from user
    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter " << n << " values: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insert(root, val);
    }

    cout << "\nOriginal BST (sideways):\n";
    printTree(root);

    // Step 2: Extract BST elements into vector (using inorder DFS)
    vector<int> arr;
    inorder(root, arr);

    // Step 3: Clear the old BST
    clearBST(root);

    // Step 4: Reinsert elements into BST in balanced form
    root = buildBalancedBST(arr, 0, arr.size() - 1);

    cout << "\nBalanced BST (sideways):\n";
    printTree(root);

    return 0;
}

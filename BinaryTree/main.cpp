#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int x){
        data = x;
        left = NULL;
        right = NULL;
    }
};

int sumOfNumber(Node* root){
    if(root==NULL) return 0;
    int currentSum=0;;
    currentSum = currentSum*10+root->data;
    while(root->left!=NULL){
        currentSum = currentSum*10+root->left->data;
        root = root->left;
    }
    while(root->right!=NULL){
        currentSum = currentSum*10+root->right->data;
        root = root->right;
    }
    return currentSum;
}
int main() {
    int n;
    cout << "Enter the size of total nodes in BT: ";
    cin >> n;

    Node* root = NULL;
    cout << "Enter the nodes in BT: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (root == NULL) {
            root = new Node(x);
        } else {
            queue<Node*> q;
            q.push(root);
            while (!q.empty()) {
                Node* temp = q.front();
                q.pop();

                if (temp->left == NULL) {
                    temp->left = new Node(x);
                    break;
                } else {
                    q.push(temp->left);
                }

                if (temp->right == NULL) {
                    temp->right = new Node(x);
                    break;
                } else {
                    q.push(temp->right);
                }
            }
        }
    }

    int result = sumOfNumber(root);
    cout << result << endl;
    return 0;
}
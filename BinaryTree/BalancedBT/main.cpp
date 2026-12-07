#include<bits/stdc++.h>
using namespace std;


class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

int height(Node* root,bool& result){
    if(root==NULL) return 0;
    int left = height(root->left,result);
    int right = height(root->right,result);
    int diff = abs(left-right);
    if(diff>1) result = false;
    return 1+max(left,right);
}

bool balanced_BT(Node* root){
    bool ans = true;
    height(root,ans);
    return ans;
}

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;
    Node* root = NULL;
    cout<<"Enter the values of the nodes in level order (use -1 for NULL):"<<endl;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==-1) continue;
        if(root==NULL){
            root = new Node(x);
        }else{
            queue<Node*>q;
            q.push(root);
            while(!q.empty()){
                Node* temp = q.front();
                q.pop();
                if(temp->left==NULL){
                    temp->left = new Node(x);
                    break;
                }else{
                    q.push(temp->left);
                }
                if(temp->right==NULL){
                    temp->right = new Node(x);
                    break;
                }else{
                    q.push(temp->right);
                }
            }
        }
    }
    bool ans = balanced_BT(root);
    if(ans) cout<<"The binary tree is balanced."<<endl;
    else cout<<"The binary tree is not balanced."<<endl;    
    return 0;
}
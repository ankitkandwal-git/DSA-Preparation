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

vector<int>RightView(Node* root){
    queue<Node*>q;
    q.push(root);
    vector<int>ans;
    while(!q.empty()){
        int len = q.size();
        int temp;
        for(int i=0;i<len;i++){
            Node* cur = q.front();
            q.pop();
            temp = cur->data;
            if(cur->left) q.push(cur->left);
            if(cur->right)q.push(cur->right);
        }
        ans.push_back(temp);
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;
    Node* root = NULL;
    cout<<"Enter the values of the nodes in level order (use -1 for NULL): ";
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
                Node* cur = q.front();
                q.pop();
                if(cur->left==NULL){
                    cur->left = new Node(x);
                    break;
                }else{
                    q.push(cur->left);
                }
                if(cur->right==NULL){
                    cur->right = new Node(x);
                    break;
                }else{
                    q.push(cur->right);
                }
            }
        }
    }
    vector<int> result = RightView(root);
    cout<<"Right view of the binary tree: ";
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    cout<<endl;
}
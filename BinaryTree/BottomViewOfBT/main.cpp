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

vector<int>Bottom(Node* root){
    map<int,int>m;
    queue<pair<Node*,int>>q;
    q.push({root,0});
    while(!q.empty()){
        auto x= q.front();
        Node* cur = x.first;
        int col = x.second;
        q.pop();
        m[col] = cur->data;
        if(cur->left)q.push({cur->left,col-1});
        if(cur->right)q.push({cur->right,col+1});
    }
    vector<int>ans;
    for(auto i:m){
        ans.push_back(i.second);
    }
    return ans;
}

int main(){
    int n;
    cout<<"Enter the number of nodes in the binary tree: ";
    cin>>n;
    Node* root = NULL;
    cout<<"Enter the values of the nodes (enter -1 for NULL): "<<endl;
    for(int i=0;i<n;i++){
        int val;
        cin>>val;
        if(val==-1)continue;
        if(root==NULL){
            root = new Node(val);
        }else{
            Node* temp = root;
            while(true){
                if(val<temp->data){
                    if(temp->left==NULL){
                        temp->left = new Node(val);
                        break;
                    }else{
                        temp = temp->left;
                    }
                }else{
                    if(temp->right==NULL){
                        temp->right = new Node(val);
                        break;
                    }else{
                        temp = temp->right;
                    }
                }
            }
        }
    }
    vector<int> result = Bottom(root);
    cout<<"Bottom view of the binary tree is: ";
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    cout<<endl;
}
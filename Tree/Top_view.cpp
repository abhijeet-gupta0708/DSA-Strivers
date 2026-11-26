#include<bits/stdc++.h>
using namespace std;

// Defining the node 

class Node
{
    public:
    int data;
    Node * left,*right;

    Node(int val)
    {
        data=val;
        left=right=nullptr;
    }
};

Node * BinaryTree()
{
    int x;
    cin>>x;
    if(x==-1) return nullptr;

    Node * temp=new Node(x);


    cout<<"Enter the left side of "<<temp->data<<": \n";
    temp->left=BinaryTree();
    cout<<"Enter the right side of "<<temp->data<<": \n";
    temp->right=BinaryTree();

    return temp;

}

void topview(Node * root)
{
    if(!root) return ;

    queue<pair<Node*,int>>qu;
    map<int,int>mpp;

    qu.push({root,0});
    while(qu.size()>0)
    {
        Node * curr=qu.front().first;
        int currhd=qu.front().second;

        qu.pop();

        if(mpp.find(currhd)==mpp.end())
        {
            mpp[currhd]=curr->data;

        }
        if(curr->left)
        qu.push({curr->left,currhd-1});

        if(curr->right)
        qu.push({curr->right,currhd+1});
        
    }

    // Priniting the map

    for(auto x:mpp)
    {
        cout<<x.second<<"\t";
    }


}

int main()

{
    cout<<"ENter the Root NOde or press -1 to exit: \n";
    Node*root;
    root=BinaryTree();

    cout<<"The Top View of this tree is : \n";

    topview(root);
}
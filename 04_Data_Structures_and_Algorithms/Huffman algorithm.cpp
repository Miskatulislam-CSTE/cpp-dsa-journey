//#include<bits/stdc++.h>
#include<iostream>
#include<vector>
#include<string>
#include<queue>
using namespace std ;
struct Node
{
    int freq ;
    char ch;
    Node*left,*right ;
    Node(char c,int f)
    {
        freq = f ;
        ch = c ;
        left=right=NULL ;
    }
};
struct compare
{
    bool operator()(Node *a , Node *b)
    {
        return a->freq > b->freq ;
    }
};
void printcode(Node* root,string code)
{
    if(!root) return ;
    if(!root->left && !root->right)
    {
        cout<<root->ch<<":"<<code<<endl ;
    }
    printcode(root->left, code+"0");
    printcode(root->right, code+"1");
}
int main()
{
    int n ;
    cin>>n ;
    vector<char>ch ;
    vector<int>freq ;
    for(int i=0; i<n; i++)
    {
        int freqe ;
        char character ;
        cin>>freqe>>character ;
        freq.push_back(freqe);
        ch.push_back(character);
    }
    priority_queue<Node*,vector<Node*>,compare>pq ;

    for(int i=0; i<n; i++)
    {
        pq.push(new Node(ch[i],freq[i]));
    }
    while(pq.size()>1)
    {
        Node *left = pq.top();
        pq.pop();
        Node *right = pq.top();
        pq.pop();
        Node *parent=new Node('#', left->freq+right->freq);
        parent->left = left ;
        parent->right = right ;
        pq.push(parent);
    }
    cout<<endl ;
    if(!pq.empty())
    {
     printcode(pq.top()," ");
    }
    return 0 ;
}

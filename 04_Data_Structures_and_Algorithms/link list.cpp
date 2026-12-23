#include<iostream>
#include<vector>
using namespace std ;
struct Node
{
    int data ;
    struct Node *next ;
};
struct Node* createNode(int value)
{
   // struct Node *ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node *ptr = new Node ;
    ptr->data=value ;
    ptr->next = NULL ;
    return ptr ;
};
int main()
{
    struct Node *head = createNode(10);
    struct Node *first = createNode(20);
    struct Node *second = createNode(30);
    struct Node *third = createNode(25);
   head->next = first ;
   first->next = second ;
   second->next = third ;
   third->next = NULL ;
   struct Node *temp = head ;
   struct Node *ptr=createNode(0) ;
   while(temp != NULL && temp->next!=NULL)
   {
       if(temp->data < 21)
       {
           ptr->next=temp ;
       }
       temp=temp->next ;
   }
   struct Node *p = ptr->next ;
   while(p != NULL)
   {
       cout<<p->data<<" " ;
       p=p->next ;
   }
}

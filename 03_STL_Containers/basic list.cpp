// push,pop,size,empty,insert,delete(erase),remove,reverse,sort,unique,merge
// splice
#include<iostream>
#include<list>
using namespace std ;
int main()
{
    list<int>l1 ; //list declaration
    int n;     //size of list
    cin>>n ;
    for(int i=0; i<n; i++)
    {
        int num1,num2 ; // double input store list
        cin>>num1>>num2 ;
        l1.push_front(num1); //added value front
        l1.push_back(num2) ;  //added value back
    }
    /*
    for(auto it : l1)
    {
        cout<<it<<" ";
    }*/
    // pop operation
    l1.pop_back() ;
    l1.pop_front() ;
    l1.pop_back() ;

    // specific position value insert
    int position1,value ;
    cout<<"Enter any position and value which insert: " ;
    cin>>position1>>value ;
    auto it1=l1.begin();
    advance(it1,position1) ;
    l1.insert(it1,value);

    // specific position value delete/erase
    int position2;
    auto it2 =l1.begin();
    advance(it2,position2) ;
    l1.erase(it2) ;

    l1.reverse();
    l1.sort() ;

    // remove operation
    int rem_val ;
    cin>>rem_val ;
    l1.remove(rem_val) ;
    // unique operation
    l1.unique();

    // splice and merge function
    list<int>l2={1,3,4,5};
    l1.merge(l2) ;
    list<int>l3={100,150,110,200};
    l3.sort();
    l1.sort();
    // all element cut and store specific position
    int position3;
    cin>>position3;
    auto it3=l1.begin();
    advance(it3,position3);
    l1.splice(it3,l3);

    //one element cut and add/store specific position
    list<int>l4={2,4,6};
    int position4;
    cin>>position4;
    auto it4=l1.begin();
    advance(it4,position4);
    l1.splice(it4,l4);

    //range of element added
    list<int>l5={3,6,9};
    int first,second ;
    cin>>first>>second ;
    auto it5=l5.begin();
    advance(it5,first);
    auto it6=l5.begin();
    advance(it6,second) ;
    int position5;
    cin>>position5 ;
    auto it7=l1.begin();
    advance(it7,position5);
    l1.splice(it7,l5,it5,it6);

    // list traverse
    for(auto x : l1)
    {
        cout<<x<<" ";
    }

}

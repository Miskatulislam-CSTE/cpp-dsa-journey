#include<iostream>
#include<string>
using namespace std;
class person
{
private:
    int value=33 ;
public:

    int display()
    {
        return value;
    }
    void updateval(int val)
    {
        value = val ;
    }
};
class child
{
public:
    void access(person s1)
    {
        cout<<s1.display()<<endl ;
    }
};
int main()
{
    person s ;
    child c ;
    s.updateval(10);
    c.access(s);
}

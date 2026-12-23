#include<iostream>
using namespace std ;
int main()
{
    double length,width ;
    cout << "Enter any length of rectangle : " ;
    cin >> length ;
    cout << "Enter any width of rectangle: ";
    cin >> width ;
    double area,perimeter ;
    area = length * width ;
    perimeter = 2*(length+width);
    cout <<"Area is: " <<area <<endl ;
    cout <<"Perimeter is: "<<perimeter<<endl ;
    return 0;
}

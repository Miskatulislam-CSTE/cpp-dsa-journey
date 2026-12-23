#include<iostream>
using namespace std ;
int main()
{
    float marks_ban, marks_eng , marks_math ;
    float total_marks,avg_marks,par_ban,par_en,par_math ;
    cout <<"Enter Bangla marks: " ;
    cin >> marks_ban ;
    cout <<"Enter English marks: " ;
    cin >> marks_eng ;
    cout <<"Enter math marks: " ;
    cin >> marks_math ;
    total_marks=marks_ban+marks_eng+marks_math ;
    avg_marks = total_marks/3.0 ;
    par_ban =(marks_ban/80.0)*100 ;
    par_en =(marks_eng/80.0)*100 ;
    par_math =(marks_math/80.0)*100 ;
    cout <<"\nTotal marks: "<<total_marks<<endl ;
    cout <<"Average marks: " <<avg_marks<<endl ;
    cout << "Percentage mark of Bangla: "<<par_ban<<"%"<<endl ;
    cout <<"Percentage mark of English: "<<par_en<<"%"<<endl ;
    cout <<"Percentage mark of Math: "<<par_math<<"%"<<endl ;
    return 0 ;
}

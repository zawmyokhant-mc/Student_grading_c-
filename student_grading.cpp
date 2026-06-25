#include<iostream>
#include<string>
#include<vector>
using namespace std;
struct Student{
    string name;
    char grade;
    float credit;
    int roll;
};

void grading(Student &s,float credits){
    if(credits>=80 && credits<=100) s.grade='A';
    else if(credits>=60 && credits<80) s.grade='B';
    else if(credits>=40 && credits<60) s.grade='C';
    else if(credits>=20 && credits<40) s.grade='D';
    else if(credits>=0 && credits<20) s.grade='E';
    else s.grade='I';
}

void showDetails(const Student &s){
    cout<<"Student name :"<<s.name<<"\nStudent roll :"<<s.roll<<"\nStudent credit :"<<s.credit<<"\nStudent grade :"<<s.grade<<endl;
}

int main(){
    int num=0;
    cout<<"This is student grading program."<<endl;
    cout<<"Enter the number of your students : ";
    cin>>num;
    vector<Student> s1(num);
    for(int i=0;i<num;i++){
        cout<<"Enter student"<<i<<"'s data.\n";
        cout<<"Name : ";
        getline(cin,s1[i].name);
        cout<<"Roll : ";
        cin>>s1[i].roll;
        cout<<"Credits :";
        cin>>s1[i].credit;
        grading(s1[i],s1[i].credit);
    }
    for(int i=0;i<num;i++){
        showDetails(s1[i]);
    }
    return 0;
}

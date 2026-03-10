#include <iostream>
#include <string>
using namespace std;

class Student{

private:

    string name;
    int rollNumber;
    float marks;
    char grade;
    
public:

    void setName(string n){
        name = n;
    }

    string getName(){
        return name;
    }

    void setrollNumber(int rn){
        rollNumber = rn;
    }

    int getrollNumber(){
        return rollNumber;
    }

    void setMarks(float m){
        marks = m;
    }

    float getMarks(){
        return marks;
    }

  
    void setGrade(char g){
        grade = g;
    }

    char getGrade(){
        return grade;
    }

    void printgrade(){

       
        if(marks >= 90 && marks <= 100){
            cout<<"Grade A "<<endl;
        }
        else if(marks >= 80 && marks < 90){
            cout<<"Grade B "<<endl;
        }
        else if(marks >= 70 && marks < 80){
            cout<<"Grade C "<<endl;
        }
        else if(marks >= 60 && marks < 70){
            cout<<"Grade D "<<endl;
        }
        else{
            cout<<"Grade F "<<endl;
        }

    }

};

int main(){

    int choice;

    Student s1;
    cout << "\n1. Accept Information";
    cout << "\n2. Display Information";
    cout << "\n3. Calculate Grade";
    cout << "\n4. Exit";
    cout << "\nEnter choice: ";
    cin >> choice;

    switch (choice){

        case 1: {

            string name;
            int rollNumber;
            float marks;

            cout<<"Enter full name :- "<<endl;
            cin.ignore();  
            getline(cin, name);
            cout<<"Enter Roll number :- "<<endl;
            cin>>rollNumber;
            cout<<"Enter marks :- "<<endl;
            cin>>marks;

            s1.setName(name);
            s1.setrollNumber(rollNumber);
            s1.setMarks(marks); 
            
            break;
        }

        case 2:{

            cout<<"----- Student Information -----"<<endl;

            cout<<"Name :- "<<s1.getName()<<endl;
            cout<<"Roll number :- "<<s1.getrollNumber()<<endl;
            cout<<"Marks :- "<<s1.getMarks()<<endl;
            cout<<"Grade :- "<<s1.getGrade()<<endl;

            break;
        }

        case 3:{
            s1.printgrade();
            cout << "Grade Calculated Successfully!" << endl;
            
            break;
        }
        case 4: {
            cout << "Exiting Program..." << endl;
            
            break; 
        }
        default: {
            cout << "Invalid Choice! Try Again." << endl;
        }
    }

    return 0;
}













/*
Q1. Create a class called Student with the following private data members:
1. name (string):to store
2. rollNumber(int):to store the
3. marks(float): to store
4. grade(char):to store the
Implement getter and setter member functions for each data member
Create a member function calculateGrade() that calculates the grade based on the followinggrading scale:
A: 90-100
B: 80-89
C: 70-79
D: 60-69
F: Below 60
Implement a menu-driven program
1. Accept Information
2. Display information
3. Calculate Grade
4. Exit the program*/
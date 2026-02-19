/*
    Author  : Umair Farooq
    Program : Multi-functional Calculator

    structure{
    1. First fxns ko define kr diya
    2. then operation selection ka prompt
    3. then switch ko use kr k , operation ka execution
    }
*/

#include<iostream>
#include<math.h>
using namespace std;

int sum(int a,int b){ 
    return a+b; }
int sub(int a,int b){ 
    return a-b; }
int multiply(int a,int b){ 
    return a*b; }
float division(int a,int b){ 
    return (float)a/b; }
int remainderFunc(int a,int b){ 
    return a%b; }

bool CheckPalindrome(int num){
    int rev=0, rem, original=num;
    while(num>0){
        rem=num%10;
        rev=rev*10+rem;
        num/=10;
    }
    return original==rev;
}

bool checkArmstrong(int num){
    int sum=0, digit, original=num;
    while(num>0){
        digit=num%10;
        sum+=digit*digit*digit;
        num/=10;
    }
    return original==sum;
}
void RootsQuadratic (int a , int b , int c){

    cout<<"The Given Quadratic Equation is : "
        <<a<<"x^2 + "<<b<<"x + "<<c<<endl;

    float D = sqrt(b*b - 4*a*c);

    float x1 = (-b + D) / (2*a);
    float x2 = (-b - D) / (2*a);

    cout<<"x1 = "<<x1<<endl;
    cout<<"x2 = "<<x2<<endl;
}

int main(){
    cout<<"Hello ,I am Umair and welcome to my Multi-Functional-calculator"<<endl;
    cout<<"1. Addition"<<endl;
    cout<<"2. Subtraction"<<endl;
    cout<<"3. Multiplication"<<endl;
    cout<<"4. Division"<<endl;
    cout<<"5. Remainder"<<endl;
    cout<<"6. Palindrome Check"<<endl;
    cout<<"7. Armstrong Check"<<endl;

    // creating prompt from user
    int choice;
    cout<<"Enter your choice (number only): ";
    cin>>choice;

    switch(choice){

        case 1:{
            int a,b;
            cout<<"Enter two numbers: "<<endl;
            cin>>a>>b;
            cout<<"Sum = "<<sum(a,b);
            break;
        }

        case 2:{
            int a,b;
            cout<<"Enter two numbers: "<<endl;
            cin>>a>>b;
            cout<<"Subtraction = "<<sub(a,b);
            break;
        }

        case 3:{
            int a,b;
            cout<<"Enter two numbers: "<<endl;;
            cin>>a>>b;
            cout<<"Multiplication = "<<multiply(a,b);
            break;
        }

        case 4:{
            int a,b;
            cout<<"Enter two numbers: "<<endl;
            cin>>a>>b;
            cout<<"Division = "<<division(a,b);
            break;
        }

        case 5:{
            int a,b;
            cout<<"Enter two numbers: "<<endl;
            cin>>a>>b;
            cout<<"Remainder = "<<remainderFunc(a,b);
            break;
        }

        case 6:{
            int n;
            cout<<"Enter number: "<<endl;
            cin>>n;
            if(CheckPalindrome(n))
                cout<<"Palindrome";
            else
                cout<<"Not Palindrome";
            break;
        }

        case 7:{
            int n;
            cout<<"Enter number: "<<endl;
            cin>>n;
            if(checkArmstrong(n))
                cout<<"Armstrong";
            else
                cout<<"Not Armstrong";
            break;
        }

        default:
            cout<<"Invalid choice";
    }
}

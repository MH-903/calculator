#include <iostream>
#include <cmath>
#include <cstdlib> 
using namespace std;

int add(int num1, int num2){
 return num1 + num2;                                                            
}
int sub(int num1, int num2){
        return num1 - num2;
}
int multiply(int num1, int num2){
    return num1 * num2;
}
int division(int num1, int num2){
    return num1 / num2;
}
int exponent(int num1, int num2){
  return pow(num1,num2);
}
int squareRoot(int num1){
return sqrt(num1);
}




int main(){
string playAgain;
int operation;
int num1,num2;
do{
cout << "Please select the operation:\n";
cout << "1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Exponent\n6.Square root\n";
cin >> operation;
if(operation > 6 || operation < 1){
    cout << "Invalid Input\n";
}


switch (operation){
    case 1:
    cout << "Enter the numbers:";
    cin >> num1 >> num2;
cout << "The result is: " << add(num1,num2) << "\n";
    break;

    case 2:
    cout << "Enter the numbers:";
    cin >> num1 >> num2;
cout << "The result is: " << sub(num1,num2) << "\n";
    break;

    case 3:
    cout << "Enter the numbers:";
    cin >> num1 >> num2;
cout << "The result is: " << multiply(num1,num2) << "\n";
    break;

    case 4:
    cout << "Enter the numbers:";
    cin >> num1 >> num2;
cout << "The result is: " << division(num1,num2) << "\n";
    break;

    case 5:
    cout << "Enter the base:";
    cin >> num1 ;
    cout << "Enter the exponent:";
    cin >> num2;
cout << "The result is: " << pow(num1,num2) << "\n";
    break;

    case 6:
    cout << "Enter the number:";
    cin >> num1 ;
cout << "The result is: " << sqrt(num1) << "\n";
    break;


}
cout << "Do you want to continue?(Y/N)\n";
cin >> playAgain;



}while(playAgain == "y" || playAgain == "Y");



}
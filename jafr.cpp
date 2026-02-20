#include <iostream>
#include <string>
using namespace std;
int myfunction(int num1,int num2)
{
 return num1*num2;
}
int main ()
{
 int num1,num2;
 cin >> num1 >> num2;
 cout << myfunction(num1,num2);
}

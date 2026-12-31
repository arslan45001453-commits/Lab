#include <iostream>
using namespace std;

void sum(int x, int y)
{
	int result = x + y ;
	cout<< "sum ="<< result <<endl;
}
void multiply(int x, int y)
{
	int result = x * y ;
	cout<<"multiply"<<result <<endl;
}
int main() {
	  int a;
   int b;
   int c;
   int d;
   
   cout<<"Enter 1st Num";
   cin>>a;
   cout<<"Enter 2nd Num";
   cin>>b;
   
   sum(a,b);
   multiply(a,b);
   
   cout<<"Enter 3rd Num";
   cin>>c;
   cout<<"Enter 4th Num";
   cin>>d;
   
   sum(c,d);
   multiply(c,d);
   
   return 0;
   
}
 

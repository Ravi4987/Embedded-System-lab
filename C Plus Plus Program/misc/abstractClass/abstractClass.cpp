/**
 * Welcome to C++ programming in VS code
 * 
 * Ctrl + Shift + B -> Compile/build C++ program
 * 
 * F5 -> Compile and start debugging
 * 
 * Ctrl + F5 -> Compile and run without debugging
 * 
 */


#include <iostream>
#include <cstring>  

using namespace std;

class vehicle
{
   int d1;
   int d2;
   public:
   vehicle()
   {
      d1=0;
      d2=0;

      cout<<"Vehicle constructor called"<<endl;
   }
   virtual void spec()=0;
};


class car: public vehicle
{
   int d1;
   int d2;
   public:
   car()
   {
      d1=0;
      d2=0;

      cout<<"Car constructor called"<<endl;
   }
   void spec()
   {
      cout<<"Car has 4 wheels"<<endl;
   }
};

   

int main()
{
  //vehicle v; // This will give error because vehicle is an abstract class and cannot be instantiated

  // This will work because car is a concrete class and can be instantiated 
  //two constructors will be called, first vehicle constructor and then car constructor
  car c; 
  
  c.spec(); // This will call the spec() function of car class



  return 0;
}




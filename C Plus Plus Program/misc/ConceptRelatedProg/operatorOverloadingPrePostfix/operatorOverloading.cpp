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


class counter
{
   int countVal;
  
   public:
   counter()
   {
      
   }

   counter(int c)
   {
      countVal = c;
   }

   counter (counter &c)
   {
      countVal = c.countVal;
   }

   int  operator++()  // Prefix
   {
      countVal++;
      return countVal;
   }

   int operator++(int)  // Postfix
   {
      countVal++;
      return countVal;
   }
   void show()
   {
      cout << "Count Value: " << countVal << endl;
   }
    
};




int main()
{
  
   counter c1(10);
   counter c2 = c1++;
   counter c3 = ++c1;

   c1.show();
   c2.show();
   c3.show();


  return 0;
}




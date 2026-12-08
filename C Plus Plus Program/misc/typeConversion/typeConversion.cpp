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


class Distance
{
   int length;
   public:
   Distance()
   {
    length = 0;
   }

   Distance(int l)
   {
    length = l;
   }

   operator int () const
   {
    return length;
   }
};

int main()
{
  Distance D(10);

  int length;

  length = D;

  cout << "Length : " << length << endl;

  return 0;
}




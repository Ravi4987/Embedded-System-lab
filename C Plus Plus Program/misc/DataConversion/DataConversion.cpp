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
#include <string>

using namespace std;

#define USE_SOURCE_OPERATOR (0)


class invent2;

class invent1
{
   
   int code;
   int item;
   float price;

   public:
      invent1(int c, int i, float p)
      {
         code = c;
         item = i;
         price = p;
      }

      void show()
      {
         cout << "Code: " << code << endl;
         cout << "Item: " << item << endl;
         cout << "Price: " << price << endl;
      }

      int getcode();
      int getitem();
      float getprice();

      operator float()
      {
         return (item * price);
      }

#if (USE_SOURCE_OPERATOR == 1)
      operator invent2()
      {
         invent2 temp;

         temp.code = code;
         temp.value = item * price;
         return temp;
      }
#endif

};

int invent1::getcode()
{
   return code;
}

int invent1::getitem()
{
   return item;
}

float invent1::getprice()
{
   return price;
}


class invent2
{
   int code;
   float value;

   public:
      invent2()
      {
         code = 0;
         value = 0.0;
      }

      invent2(int c, float v)
      {
         code = c;
         value = v;
      }
       
      void show()
      {
         cout << "Code: " << code << endl;
         cout << "Value: " << value << endl;
      }
 
#if (USE_SOURCE_OPERATOR == 0)
       invent2(invent1 p)
       {
            code = p.getcode();
            value = p.getitem() * p.getprice();
       }
#endif
};



int main()
{

   invent1 s1(100, 5, 140.0);
   invent2 d1;
   float total_value;

    /*invent1 to float*/
    total_value = s1;

    /*invent1 to invent2*/
      d1 = s1;

   cout << "Product details - invent1 type" << endl;
   s1.show();

   cout << "Total value of product: " << total_value << endl;  

   cout << "Product details - invent2 type" << endl;
   d1.show();
   

  return 0;
}




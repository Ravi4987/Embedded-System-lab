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


class String
{
   int len;
   char *p;
  
   public:
   String()
   {

      len = 0;
      p = 0;
   }

   String(const char *s);
   String(const String &s);
   ~ String()
   {
      delete[] p;
   }

   String& operator=(const String &s);
   friend String operator+(const String &s, const String &t);
   friend int operator<=(const String &s, const String &t);
   friend void show(const String s);
    
};

String :: String(const char *s)
{
    len = strlen(s);
   p = new char[len + 1];
   strcpy(p,s);
}

String :: String(const String &s)
{
    len = s.len;
   p = new char[len + 1];
   strcpy(p,s.p);
}

String& String::operator=(const String &s)
{
   if (this != &s)
   {
      char *temp = new char[s.len + 1];
      strcpy(temp, s.p);

      delete[] p;

      p = temp;
      len = s.len;
   }

   return *this;
}

String operator+(const String &s, const String &t)
{
   String temp;
   temp.len = s.len + t.len;
   temp.p = new char[temp.len + 1];
   strcpy(temp.p,s.p);
   strcat(temp.p,t.p);
   return temp;
}

int operator<=(const String &s, const String &t)
{  
   if(strcmp(s.p,t.p) <= 0)
   {
      return 1;
   }
   else
   {
      return 0;
   }
}

void show(const String s)
{
   cout << s.p << endl;
}



int main()
{

   String s1 = "New ";
   String s2 = "York";
   String s3 = "Delhi";
   String string1, string2, string3;

   string1 = s1;
   string2 = s2;
   string3 = s1 + s2;

   cout << "\nString 1: " ; 
   show(string1);
   cout << "\nString 2: " ; 
   show(string2);
   cout << "\nString 3: " ; 
   show(string3);

   if(string1 <= string3)
   {
      cout << "String 1 is less than or equal to String 3" << endl;
   }
   else
   {
      cout << "String 1 is greater than String 3" << endl;
   }

  return 0;
}




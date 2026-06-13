#include <iostream>
using namespace std;
 
#pragma pack(1)
class ArrayX       
{
   public:
        int *Arr;
        int iSize;

    ArrayX(int X)          
    {
        iSize = X;                    
        Arr = new int[iSize];        
    }

    ~ArrayX()                 
    {
        delete[]Arr;                 
    }

};

int main()
{                 
    ArrayX *aobj1 = new ArrayX(5);            // Dynamic memory alloction foor object

    // Logic (Function call)

    delete aobj1;                   // zar pointer array la point karat asel tr mg [] lihacha   // hecha mule destructor call zala

    return 0;

}
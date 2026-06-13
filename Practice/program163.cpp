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
    ArrayX *aobj1 = new ArrayX(5);            

    // Logic (Function call)
    cout<<aobj1->iSize<<"\n";

    aobj->iSize = 0;                    // isize 0 zalya mule array access ch honar nhi // access specifier private kru 

    aobj->Arr = NULL;                   // issue

    delete aobj1;                   

    return 0;

}
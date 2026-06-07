#include <iostream>
using namespace std;
 
#pragma pack(1)
class ArrayX       
{
   public:
        int *Arr;
        int iSize;

    ArrayX(int X)          // Parametrised constructor
    {
        cout<<"Inside constructor\n";

        iSize = X;                    // Characteristics intializatiom
        Arr = new int[iSize];         // Resource allocation
    }

    ~ArrayX()                 // Destructor
    {
        cout<<"Inside destructor\n";

        delete[]Arr;                 // Resource deallocation
    }

};

int main()
{
    ArrayX aobj(5);      // stack madhe memory allocate hoil               
     

    return 0;

}
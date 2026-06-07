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
        Arr = new int[iSize];         // Resource allocation            // Array heap vr banel new keyword mule
    }

    ~ArrayX()                 // Destructor
    {
        cout<<"Inside destructor\n";

        delete[]Arr;                 // Resource deallocation
    }

};

int main()
{
    // static memory alloction for object
    // ArrayX aobj(5);      // stack madhe memory allocate hoil               
     
    ArrayX *aobj1 = new ArrayX(5);            // Dynamic memory alloction foor object

    delete aobj1;                       // zar pointer array la point karat asel tr mg [] lihacha   // hecha mule destructor call zala

    cout<<"End of main\n";

    return 0;

}
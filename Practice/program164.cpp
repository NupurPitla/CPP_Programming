#include <iostream>
using namespace std;
 
#pragma pack(1)
class ArrayX       
{
   private:
        int *Arr;
        int iSize;

   public:     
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
    cout<<aobj1->iSize<<"\n";           // ERROR

    aobj->iSize = 0;                  // ERROR   private mule

    aobj->Arr = NULL;                   // ERROR

    delete aobj1;                   

    return 0;

}
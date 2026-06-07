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
        
    }
};

int main()
{
    ArrayX aobj;                  // ERROR default constructor gelya mule aalay 
                                  // zar default constructor lihila tr error nighun zail
    
    cout<<sizeof(aobj)<<endl;     
    
    return 0;

}
#include <iostream>
using namespace std;

struct Item{
    int id;
    float cost;
   };
  
int main() {
    Item items[4]= 
    {
        {101,45.5},
        {102,60.0},
        {103,75.25},
        {104,30.0}
    };
    
    for(int i=0;i<4;i++){
        if(items[i].cost>50.0)
  cout<<"id "<<items[i].id<<",cost:"<<items[i].cost<<endl;
        
        
    }
   

    return 0;
}

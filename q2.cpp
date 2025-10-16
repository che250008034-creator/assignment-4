#include <iostream>
using namespace std;

struct Colour{
    int red,green,blue;
   };
  
int main() {
   Colour colours[5]={
        {120,200,150},
        {255,100,50},
        {0,60,90},
        {200,220,240}
    };
    
    for(int i=0;i<5;i++){
        colours[i].red=255-colours[i].red;
        colours[i].green=255-colours[i].green;
        colours[i].blue=255-colours[i].blue;
    };
    cout<<"intverted RGB values:\n:";
    for(int i=0;i<5;i++){
        cout<<"colour"<<i+1<<" ";
      cout<<colours[i].red<<","
        <<colours[i].green<<","
        <<colours[i].blue<<endl;
    }
   

    return 0;
}

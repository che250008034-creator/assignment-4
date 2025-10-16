#include <iostream>
using namespace std;

struct Point{
   float x,y;
   };
  
int main() {
  Point points[7];
      int count=0;
    
    for(int i=0;i<7;i++){
     cout<<"Enter values of x and y for the point"<< i+1 <<" : ";
     cin>>points[i].x>>points[i].y;
    };
    
    for(int i=0;i<7;i++){
        if(points[i].x>0 && points[i].y>0){
            count++ ;
        }
        
    }
    
    cout<<"number or points in the first quadrant: "<<count<<endl;
   

    return 0;
}

#include <iostream>
#include<cmath>
using namespace std;
 class shape{
 private:
     string name;
     string color;
     int id;
 public:
     shape(){


     }
    shape(string name,string color,int id){
    this->name=name;
    this->color=color;
    this->id=id;

    }
  virtual float area()=0;

 };
class rectangle:public shape{
private:
    int wid;
    int height;
public:
    rectangle(){
        cout<<"plese enter your wid of rectangle "<<endl;
        cin>>wid;
        cout<<"plese enter your height rectangle "<<endl;
        cin>>height;
    cout<<"wid  is : "<<wid<<endl;
    cout<<"height is : "<<height<<endl;
    }
float area(){
return wid*height;
}
};
class circle:public shape{
private:
    float radius;
public:
   circle(){
cout<<"plese enter your radius"<<endl;
cin>>radius;
cout<<"radius is : "<<radius<<endl;
}
float area(){
return 3.14*radius*radius;
}

};
class triangle:public shape{
private:
    float base;
    float height;
public:
    triangle(){
    cout<<"please enter your base "<<endl;
    cin>>base;
    cout<<"please enter your height "<<endl;
    cin>>height;
cout<<"base is : "<<base<<endl;
cout<<"height is :"<<height<<endl;
    }
float area(){
return 0.5*base*height;

}

};

int main(){
shape*rect=new rectangle();
cout<<"area of rectangle is "<<rect->area();
cout<<"  "<<endl;
shape *cir=new circle();
cout<<"area of cirle is "<<cir->area();
cout<<"  "<<endl;
shape *tri=new triangle();
cout<<"area of tringle is "<<tri->area();
}




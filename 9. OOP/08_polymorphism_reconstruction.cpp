#include<iostream>
using namespace std;
class Shape{
    public:
    virtual void draw(){
        cout<<"Shape drawn"<<endl;
    }
    virtual ~Shape()=default;
};
class Circle : public Shape{
    public:
    void draw() override{
        cout<<"Circle is Drawn"<<endl;
    }
};
class Rectangle : public Shape{
 public:
  void draw() override{
    cout<<"Rectangle is Drawn"<<endl;
  }
  void draw(string drawn){
    cout<<drawn<<endl;
  }
};
int main(){
    Shape *shape=new Circle();
    shape->draw();
    delete shape;
    Shape *shape1=new Rectangle();
    shape1->draw();
    delete shape1;
    Rectangle newShape;
    newShape.draw();
    newShape.draw("rectangle drawn");
}
#include<iostream>
using namespace std;

class Rectangle{
private:
    int length,breadth;
public:
    // Rectangle(int length,int breadth){
    //     length=length;
    //     breadth=breadth;
    // }
    // Above code with cause ambiguity which assigns which
    // so to avoid, we use this pointer

    Rectangle(int length,int breadth){
        this->length=length;
        this->breadth=breadth;
    }

    int area(){
        return length*breadth;
    }

    int perimeter(){
        return 2*(length+breadth);
    }
};

int main()
{
    Rectangle r1(10,5);
    
    return 0;
}
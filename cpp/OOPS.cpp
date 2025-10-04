#include<iostream>
#include<math.h>
using namespace std;

//Basic class and object
// class fruit{
//     public:
//     string name;
//     string color;
// };

// int main(){

//     fruit apple; //object
//     apple.name="Apple";
//     apple.color="Red";
//     cout<<apple.name<<"-"<<apple.color<<endl;

// return 0;
// }


//constructor

// class rectangle{
//     public:
//     int l;
//     int b;

//     //Constructor

//     rectangle(){ //default construction - no argument passed
//         l=0;
//         b=0;
//     }

//     rectangle(int x,int y){ //paramaterized const - argument passed
//         l=x;
//         b=y;
//     }

//     rectangle(rectangle& r){ //copy constructor - initialise an obj by another exist,it pass the existing obj of the same class
//     l=r.l;
//     b=r.b;
//     }

//     //Destructor

//     ~rectangle(){
//         cout<<"Destructor is called"<<endl;
//     }

// };

// int main(){
//     rectangle r1;
//     cout<<r1.l<<" "<<r1.b<<endl;

//     rectangle r2(3,4);
//     cout<<r2.l << " "<<r2.b<<endl;

//     rectangle r3=r2;
//     cout<<r3.l<<" "<<r3.b<<endl;

//     return 0;
// }


//Encapsulation

// class student{
//     private:
//     string name;
//     int age;
//     int height;

//     public:
        // void setage(int a){
        //     age=a;
        // }

//     int getage(){
//         return this->age;
//     }

// };
// int main(){
//     student s1;
//     s1.setage(20);
        //cout<<"Age"<<s1.getage()<<endl;

//     cout<<"sahi chal raha hai"<<endl;
// }

                                                //2nd example

// class ABC{
//     int x;

//     public:

//     void set(int n){
//         x=n;
//     }

//     int get(){
//         return x;
//     }

// };
// int main(){

//     ABC obj1;
//     obj1.set(5);
//     cout<<obj1.get()<<endl;
// }


//Inheritance

// class parent{
//     public:
//     int x;

//     protected:
//     int y;

//     private:
//     int z;
// };

// class child:public parent{
//     //x will remain public
//     //y will remain protected
//     //z will not be accessible
// };

// class child1:private parent{
//     //x will be private
//     //y will be private
//     //z will be inaccessible
// };

// class child2:protected parent{
//     //x will be protected
//     //y will be protected
//     //z will be inaccessible
// };


// int main(){

//     child p;
//     cout<<p.x<<endl;
// }

                                    //2nd example

// class Human{
//     public:
//     int height;

//     public:
//     int weight;

//     private:
//     int age;

//     public:
//     int getage(){
//         return this->age;
//     }
    
//     void setheight(int h){
//         this->height=h;
//     }

//     void setweight(int w){
//         this->weight=w;
//     }
// };

// class male :public Human{
//     public:
//     string color;

//     void sleep(){
//         cout<<"male sleeping"<<endl;
//     }
// };

// int main(){
//     male m1;
//     m1.setheight(5'11);
//     cout<<m1.weight<<endl;
//     cout<<m1.height<<endl;
// }


//Types of inheritance

            //1.single inheritance

// class parent{
//     public:

//     parent(){
//         cout<<"parent class"<<endl;
//     }
// };

// class child:public parent{
//     public:
//     child(){
//         cout<<"child class"<<endl;
//     }
// };

// int main(){
//     child c;
// }


            //2.Multilevel inheritance

// class parent{
//     public:

//     parent(){
//         cout<<"parent class"<<endl;
//     }
// };

// class child:public parent{
//     public:
//     child(){
//         cout<<"child class"<<endl;
//     }
// };

// class grandchild:public child{
//     public:
//     grandchild(){
//         cout<<"grandchild class"<<endl;
//     }
// };

// int main(){
//     grandchild g;
// }


            //3.Multiple inheritance

// class parent1{
//     public:

//     parent1(){
//         cout<<"parent1 class"<<endl;
//     }
// };
// class parent2{
//     public:

//     parent2(){
//         cout<<"parent2 class"<<endl;
//     }
// };

// class child:public parent1,parent2{
//     public:
//     child(){
//         cout<<"child class"<<endl;
//     }
// };

// int main(){
//     child c;
// }

            //4.Hierarchical inheritance
        
// class parent1{
//     public:

//     parent1(){
//         cout<<"parent1 class"<<endl;
//     }
// };
// class parent2{
//     public:

//     parent2(){
//         cout<<"parent2 class"<<endl;
//     }
// };

// class child:public parent1{
//     public:
//     child(){
//         cout<<"child class"<<endl;
//     }
// };

// class child2:public parent1{
//     public:
//     child2(){
//         cout<<"child class"<<endl;
//     }
// };

// int main(){
//     child c;
//     child2 c1;
// }


            //5.Hybrid Inheritance

// class parent1{
//     public:

//     parent1(){
//         cout<<"parent1 class"<<endl;
//     }
// };
// class parent2{
//     public:

//     parent2(){
//         cout<<"parent2 class"<<endl;
//     }
// };

// class child:public parent1{
//     public:
//     child(){
//         cout<<"child class"<<endl;
//     }
// };

// class child2:public parent1{
//     public:
//     child2(){
//         cout<<"child class"<<endl;
//     }
// };
// class child3:public child2{
//     public:
//     child3(){
//         cout<<"child class"<<endl;
//     }
// };

// int main(){
//     child c;
//     child2 c1;
//     child3 c3;
// }


                //Function Overloading

// class sum{
    
//     public:
//         void add(int x, int y){
//             int sum=x+y;
//             cout<<sum<<endl;
//         }

//         void add(int x, int y, int z){
//         int sum=x+y+z;
//         cout<<sum<<endl;
//         }
// };

// int main(){

//     sum s;
//     s.add(2,3);
//     s.add(2,3,5);
// }

            //function overwriting

// class parent{
//     public:

//     virtual void print(){ //virtual play a role of which function run first
//         cout<<"parent class"<<endl;
       
//     }

//     void show(){
//         cout<<"parent class"<<endl;
       
//     }
// };

// class child:public parent{
//      public:

//     void print(){
//         cout<<"child class"<<endl;
//     }

//     void show(){
//         cout<<"child class"<<endl;
//     }
// };

// int main(){

//     parent *p;
//     child c;

//     p=&c;
//     p->print();
//     p->show();
    
// }


            //Friend Function

class A{
    int x;
    public:

    A(int y){
        x=y;
    }

    friend void print(A &obj);
};
void print(A &obj){
    cout<<obj.x<<endl;
};

int main(){
    A obj(5);
    print(obj);

}
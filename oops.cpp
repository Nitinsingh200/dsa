#include <iostream>
using namespace std;
// oops  prep inrterview


// class Codehelp
// {
// public:
//     int subs;
//     int views;

//     Codehelp()
//     {
//         subs = 0;
//         views = 0;

//         cout << " i am a constructor ";
//     }
// // parameter cons 
//     Codehelp(int subCount, int viewCount)
//     {
//         subs = subCount;
//         views = viewCount;
//         cout << " i am a parametrise constructor " << endl;
//     }
//     // Codehelp( int subs, int views){
//     //     this->subs=subs;
//     //     this->views=views;
//     //     cout<<" i am a parametrise constructor "<<endl;

//     // }
//     Codehelp(int subCount, int viewCount, int n)
//     {
//         subs = n * subCount;
//         views = n * viewCount;
//         cout << " i am a second parametrise constructor " << endl;
//     }
// //  copy cons //Code
// Codehelp(Codehelp&temp){ 
//     this->subs =temp.subs;
//     this->views=temp.views;
//     cout<<" i am a copy cons ";
// }
  
//     int getSubs()
//     {
//         return subs;
//     }
//     void setSubs(int value)
//     {
//         subs = value;
//     }

//     void print()
//     {
//         cout << subs;
//     }

//      ~Codehelp(){
//         cout<<"distructor called";
//      }
// };

// int main()
// {
//     Codehelp a;
//     a.setSubs(2000000);
//     Codehelp b(a);



    // parametrise
    // Codehelp *b = new Codehelp(2, 3);
    // Codehelp *c = new Codehelp(2, 3, 4);

    // cout<<"size of code help "<<sizeof(Codehelp);

    // Codehelp first;

    // cout<<first.subs<<endl;
    // cout<<first.a;
    //  insatic data member start from garbage form amdd in dynamic data member start  from 0
    // Codehelp* ch = new Codehelp();
    // cout<<ch->getSubs();
// }
// 


// inheritance 

// singal inheritance 
// #include<iostream>
// using namespace std;


// class Animal {

//     public:
//     int age;
//     int weight;


//     public:
//     void speak() {
//         cout << "Speaking " << endl;
//     }
// };

// class Dog: public Animal {

// };


// int main() {

//     Dog d;
//     d.speak();
//     cout << d.age << endl;


//     return 0;
// }


// multilevel
// #include<iostream>
// using namespace std;


// class Animal {

//     public:
//     int age;
//     int weight;


//     public:
//     void speak() {
//         cout << "Speaking " << endl;
//     }
// };

// class Dog: public Animal {

// };

// class GermanShepherd: public Dog {


// };

// int main() {

//     GermanShepherd g;
//     g.speak();


//     return 0;
// }

// multiple ...
// #include<iostream>
// using namespace std;


// class Animal {

//     public:
//     int age;
//     int weight;


//     public:
//     void bark() {
//         cout << "Barking " << endl;
//     }
// };

// class Human {
//     public:
//     string color;

//     public:
//     void speak() {
//         cout << "Speaking " << endl;
//     }
// };

// //Multiple Inheritance
// class Hybrid: public Animal, public Human {

// };


// int main() {

//     Hybrid obj1;
//     obj1.speak();
//     obj1.bark();


//     return 0;
// }

#include<iostream>
using namespace std;
//Hierarchical Inheritance
class A {

    public:
    void func1() {
        cout << "Inside Funcion 1" << endl;
    }

};

class B: public A {
    public:
    void func2() {
        cout << "Inside Funcion 2" << endl;
    }
};

class C: public A {
    public:
    void func3() {
        cout << "Inside Funcion 3" << endl;
    }
};

int main() {

    A object1;
    object1.func1();

    B object2;
    object2.func1();
    object2.func2();

    C object3;
    object3.func1();
    object3.func3();

    return 0;
}
#include <iostream>
#include <string>
#define square(n) ((n) * (n))
#define SQ(x) x * x
namespace A {int x = 1 ;} ;
int x = 2 ;
void display(int x){
    std::cout << x;
}
/* void display(const int x){ --- can not do this
   std::cout << x ;   
} */
int volume(int l, int w = 1 ,int h = 1){
    return l * w * h ;
}
int add(int a, int b){
    return a + b ;
}

int add(int a, int b, int c){
    return a + b + c ;
}
double add(double a, double b){
    return a + b;
}
inline int squareIn(int x){
    return x * x ;
}
struct Student{
    int x ;
};
union test{
    int x ;
};
namespace Room1 {
    void greet(){
        std::cout <<"Hello from room1 \n";
    }
    int x ;
    
}
namespace Room2 {
    void greet(){
        std::cout <<"Hello from room2 \n";
    }
    int x ;
}
namespace Demo {
    int x ;
    int y;
}
namespace A {
    int n = 30 ;
}
int n = 5 ;
namespace Room1 {
    double z ;
}
void byRef(int& n) {
    n++ ;
}
using namespace std; // global
void display(int a,double b){
    cout << a << " " << b << endl;
}
void display(double a,int b){
    cout << a << " " << b << endl;
}
int main(){
    // using namespace std; // locally in main
/*     std::cout << "Hello World!\n";
    int x ;
    std::cin >> x ;
    cout << "x is : " << x  << endl;
    cout << "end" << "\n"; */
/*     string name ;
    string lname;
    int age ;
    cout << "name is : " ;
    cin >> name ;
    cout << "last name is : " ;
    cin >> lname ;
    cout << "age is : " ;
    cin >> age ;
    cout << name << " " << lname << " is " << age << endl ;
 */
/*     Room1::greet();
    Room2::greet();
    Room1::x = 10 ;
    Room2::x = 1000;
    cout << Room1::x ; */
/*     using Demo::x  */;
/*     x = 30 ; */
/*     cout << x ; */
/*     Demo::y = 50 ; */
/*     int n = 10 ;
    cout << n << endl;
    cout << ::n << endl ;
    cout << A::n << "\n" ;
    bool x ;
    x = true ;
    //x = false ;
    cout << sizeof(x) << "\n" ;
    cout << x << "\n" ;
    cout << boolalpha << x << "\n" ;
    double pi = 3.1415926535 ;
    cout.precision(11);
    cout << pi ;
    Student s1 ; // no need to struct keyword
    s1.x = 30 ;
    test T1 ; // no need to union keyword */
/*     int x = 100 ;
    int& x_ref = x ;
    cout << x_ref << endl ;
    x_ref += 10 ;
    cout << x_ref << endl ;
    cout << x << endl ;
    int y = - 200 ;
    x_ref = y ;
    cout << x_ref << endl ;
    cout << x << endl ; */
/*     int num = 100 ;
    byRef(num);
    cout << num << endl ; */
   // int n = 4 ;
/*     cout << "square(4) : " << square(4) << endl ;
    cout << "square(++n) : " << square(++n) << endl ;
    cout << "square(3 + 2) : " << square(3 + 2) << endl ;
    cout << "sQ(3 + 2) : " << SQ(3 + 2) << endl ; */
/*     cout << "square(4) : " << squareIn(4) << endl ;
    cout << "square(++n) : " << squareIn(++n) << endl ;
    cout << "square(3 + 2) : " << squareIn(3 + 2) << endl ;
     */
/*     cout << volume(5) << endl ;
    cout << volume(5,4) << endl ;
    cout << volume(5,4,3) << endl ; */
/*     cout << add(10,5) << endl ;
    cout << add(10,5,3) << endl ;
    cout << add(10.5,7.3) << endl ; */
    display(10.5,10);
    display(10,10.5);
    // display(10,10); ERROR: ebham tolid mishe
    using namespace A ;
    // cout << x ; // x is ambigous (mobham)
    int a ;
    double b ;
    cin >> a >> b ;
    cout << a << " " << b ; 

}

#include <iostream>
using namespace std;
int main() {
    
long double x,y,z,a,pi,M;
    char w;
    
    
    cout << "enter four nos: ";
cin>>x>>y>>z>>a;
    cout<<"+,-,*,/,pi,M: "<<endl;cin>>w;
    pi=3.14;
    
    
    switch(w)
        {
            case '+':
            cout<<"the sum of your nos is "<<x+y+z+a<<endl;
                break;
                case '-':
            cout<<"the subtraction of your nos is "<<x-y-z-a<<endl;
                    break;
                    case '*':
            cout<<"the multiplication of your nos is "<<x*y*z*a<<endl;
            break;
                    case '/':
            cout<<"the division of your nos is "<<x/y/z/a<<endl;
                        break;
            case 'M':
            cout<<"the average of your nos is "<<(x+y+z+a)/4<<endl;
                break;
                case 'p':
            cout<<"the value of pi is "<<pi<<endl;
            break;
            default: 
                cout<<"you entered otherwise value. ";
            
        }
    
    
    return 0;
}

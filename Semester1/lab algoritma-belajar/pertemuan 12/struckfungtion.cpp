#include <iostream>
using namespace std;

struct persegi {
    float panjang, lebar;
    float luas(){
        return panjang * lebar;
    }
};

int main(){
    persegi persegi1{2,4};
    persegi persegi2{4.5,8.5};
    cout << "panjang persegi 1 : " << persegi1.panjang <<endl;
    cout << "lebar persegi 1 : " << persegi1.lebar <<endl;
    cout << "luas persegi 1 : " << persegi1.luas() <<endl <<endl;

    cout << "panjang persegi 2 : " << persegi2.panjang <<endl;
    cout << "lebar persegi 2 : " << persegi2.lebar <<endl;
    cout << "luas persegi 2 : " << persegi2.luas() <<endl;
    return 0;
}
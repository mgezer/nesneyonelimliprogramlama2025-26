//
// Created by Murat Gezer on 24.11.2025.
//

#include <iostream>
using namespace std;

class Dene
{
    int no;
public:
    Dene (int n=0):no(n){}
    friend void yaz(Dene&);
};

void yaz(Dene &x)
{
    cout<<"numara = "<<x.no<<endl;
}

int main()
{
    Dene test1(10),test2(15);
    yaz(test1);
    yaz(test2);
    return 0;
}
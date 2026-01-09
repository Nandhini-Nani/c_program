#include<iostream>
using namespace std;

class father{
    public:
    string car="Audi";
};

class son : public father{

};

class grandson : public son{

};

class granddaughter : public son{

};

int main(){
    grandson gs;
    cout<<gs.car<<endl;
    granddaughter gd;
    cout<<gd.car<<endl;
    return 0;
}
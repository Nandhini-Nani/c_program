#include<iostream>
using namespace std;

class father{
    public:
    string car="Audi";
};

class mother{
    public:
    string car="Ferrari";
};

class son : public father, mother{

};

class grandson : public son{

};

class granddaughter : public son{

};

int main() {
    granddaughter d;
    cout<<d.father::car<<endl;
    return 0;
}
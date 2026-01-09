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

class daughter : public father, public mother{

};

int main(){
    daughter d;
    cout<<d.father::car<<endl;
    return 0;
}
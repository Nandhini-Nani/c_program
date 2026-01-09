#include<iostream>
using namespace std;
class father{
    public:
    string carname="Audi";
};

class son : public father{

};

int main(){
    son s;
    cout<<s.carname<<endl;
    return 0;
}
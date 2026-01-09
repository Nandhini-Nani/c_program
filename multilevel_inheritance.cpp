#include<iostream>
using namespace std;
 class father{
    public:
    string car="Ferrari";
 };

 class son : public father{

 };

 class grandson : public son{

 };

 int main(){
    grandson g;
    cout<<g.car<<endl;
    return 0;
 }
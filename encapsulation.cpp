#include<iostream>
using namespace std;
class user1 {
    private:
    string username;
    int pinnumber;
    int cardnumber;
public:
user1(string username, int pinnumber,int cardnumber){
    this->username=username;
    this->pinnumber=pinnumber;
    this->cardnumber=cardnumber;
    cout<<username<<endl;
    cout<<pinnumber<<endl;
    cout<<cardnumber<<endl;
}
};
int main(){
    user1("Nandhini",1234,2345);
}

#include<iostream>
using namespace std;

class Model
{

private:
    int a;
public:
    string name;
    string oprating_market;
    int year;

    void display(){
        cout<<"my name is " << name << endl ;
    }
    void findstate(){
        cout<< "enter a number" << endl;
        cin >> a;
        cout << "this is state " << a << endl;
    }
    void recommand_action(){ 
        if(a == 1){
            cout<< "you should wait for volume to pump!!\n" << "don't take stress :)" << endl;
    }
        else if(a == 2){
            cout<< "you should wait for it to jump to 240.45!! :>\n";}
        else{
            cout<< "I am unable to recommand any action\n";
        }
    }
};

int main(){

    Model LAP;
    LAP.name = "terminator";
    LAP.oprating_market = "forex";
    LAP.year = 2026;
    int b;
    cout<<"enter any number" << endl;
    cin >> b;
    
    if(b != 0){
        LAP.display();
    }

    LAP.findstate();
    LAP.recommand_action();
    return 0;
}
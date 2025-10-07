#include <iostream>
#include <string>
using namespace std;

void menu(){
    cout << "TRADING PLATFORM" << endl;
    cout << "========================"<< endl;
    cout << "1 :  HELP" << endl;
    cout << "2 :  MARKET " << endl;
    cout << "3 :  OFFER " << endl;
    cout << "4 :  BID" << endl;
    cout << "6 :  wallet" << endl;
}

int userchoice(){
    int useroption;
    cout << "CHOOSE VALUE FROM 1 TO 5"  << endl;
    cin >> useroption;
    cout << "YOU CHOOSE : "  << useroption << endl;
    return useroption;
}

void control(int useroption , int &offer , int &bid){
    if(useroption == 1){
        cout << "FOR HELP SEE OUR HELPLINE NUMBER AND VISIT OUR WEBSITE" << endl;
    }
    else if(useroption == 2){
        cout << "market is good best for a offer or bid" << endl;
    }
    else if(useroption == 3){
        cout << "YOUR OFFER " << endl;
        cin >> offer;
        cout << "user offer \n"  << offer << endl;
    }
    else if(useroption == 4){
        cout << "YOUR bid" << endl;
        cin >> bid;
        cout << "user bid \n"  << bid << endl;
    }
    else if(useroption == 5){
        cout << "YOUR WALLET" << endl;
        cout << "user offers " << offer << endl;
        cout << "user bids " << bid << endl;
    }
    else if(useroption == 6){
        cout << "continue" << endl;
    }
    else {
        cout << "CHOOSE VALUE FROM 1 TO 5"  << endl;
        
    }
}

int main(){
    int offer , bid;
    offer = 0;
    bid = 0;
    while(true){
        
        menu();
        int useroption = userchoice();
        control(useroption,offer,bid);
        
    }
   return 0;
}
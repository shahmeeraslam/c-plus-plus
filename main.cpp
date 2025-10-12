#include "main.h"


int menu1::init(int &offer ,  int &bid){
while (true)
{
    
     menu();
     int option = userchoice();
     control(option,offer,bid);
}
  return 0;

};
void menu1::market(){
    vector<order> orders;
    orders.push_back(order(4110,2000,"bitcoin","pkr" , orderbooktype::ask));
    orders.push_back(order(5000,2000,"vita coin","pkr" , orderbooktype::bid));
    orders.push_back(order(1000,2000,"meta coin","pkr" , orderbooktype::ask));
    // string demand = to_string(order::ordertype); 
    for (order& num : orders){
       cout << "the price of " << num.products <<  " is " << num.price  << endl;
       cout << "the amount of " << num.products <<  " is " << num.amount  << endl;
       cout << "the demand  of " << num.products <<  " is in" << num.ordercurrency  << endl;
       cout << "===================================================================" << endl;
    }
}
void menu1::menu(){
    cout << "TRADING PLATFORM" << endl;
    cout << "========================"<< endl;
    cout << "1 :  HELP" << endl;
    cout << "2 :  MARKET " << endl;
    cout << "3 :  OFFER " << endl;
    cout << "4 :  BID" << endl;
    cout << "6 :  wallet" << endl;
}

int menu1::userchoice(){
    int useroption;
    cout << "CHOOSE VALUE FROM 1 TO 5"  << endl;
    cin >> useroption;
    cout << "YOU CHOOSE : "  << useroption << endl;
    return useroption;
}

void menu1::control(int useroption , int &offer , int &bid){
    if(useroption == 1){
        cout << "FOR HELP SEE OUR HELPLINE NUMBER AND VISIT OUR WEBSITE" << endl;
    }
    else if(useroption == 2){
        market();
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

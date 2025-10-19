#include <iostream>
using namespace std;
#include <vector>
#include "vector.h"
#include "token.h"


class menu1
{

    public:
    void menu();  
    int userchoice();
    void control(int useroption , int &offer , int &bid);
    int init(int &offer ,  int &bid);
    void market();
    
};



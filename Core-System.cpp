#include <iostream>
#include <cstdlib>
using namespace std;

class Core {
public:
    void InitSystem(bool bol) {
        if (bol == true) {
            cout << "Initial System Successfully Activated";
            while (true) {
                cout << "Init__";
                cout << "Activating R.L Agency Computers";
                cout << "Central COPO Activating";
                cout << "Please, DO NOT Finish The Process on COPO Uploading";
                cout << "System let Finish";
                cout << "init__System =.--.=\n non, COPO Activating,\n Initializing Automatic COPO System";
                cout << "InitSystem Finish";
;           }
        }
        else if (bol == false) {
            exit(EXIT_SUCCESS);
        }
    }
};


int main()
{

    
    return 0;
}
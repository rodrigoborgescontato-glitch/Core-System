#include <iostream>
#include <cstdlib>
#include <windows.h>
using namespace std;

class core {
public:
    void InitSystem(bool var1) {
        if (var1 == true) {
            cout << "\n\n" << "Initial System Activating";
            if (true) {
                cout << "Init__\n";
                Sleep(500);
                cout << "Activating R.L Agency Computers\n";
                Sleep(250);
                cout << "Central COPO Activating\n";
                Sleep(500);
                cout << "Please, DO NOT Finish The Process on COPO Uploading\n";
                Sleep(250);
                cout << "System let Finish\n";
                Sleep(500);
                cout << "init__System =.--.=\n non, COPO Activating,\n Initializing Automatic COPO System\n";
                Sleep(500);
                cout << "InitSystem Finish\n";
                Sleep(250);
                cout << "Init__\n";
                Sleep(500);
                cout << "Activating R.L Agency Computers\n";
                Sleep(100);
                cout << "Central COPO Activating\n";
                Sleep(500);
                cout << "Please, DO NOT Finish The Process on COPO Uploading\n";
                Sleep(700);
                cout << "System let Finish\n";
                Sleep(500);
                cout << "init__System =.--.=\n non, COPO Activating,\n Initializing Automatic COPO System\n";
                Sleep(430);
                cout << "InitSystem Finish\n";
                Sleep(500);
                cout << "Init__\n";
                Sleep(210);
                cout << "Activating R.L Agency Computers\n";
                Sleep(440);
                cout << "Central COPO Activating\n";
                Sleep(250);
                cout << "Please, DO NOT Finish The Process on COPO Uploading\n";
                Sleep(500);
                cout << "System let Finish\n";
                Sleep(700);
                cout << "init__System =.--.=\n non, COPO Activating,\n Initializing Automatic COPO System\n";
                Sleep(100);
                cout << "InitSystem Finish\n";
                Sleep(50);
            }
        }
        else if (var1 == false) {
            cout << "Please, active that system, to Core successfully activate!\n\n";
        }
    }
    void iaSystem(bool var2) {
        if (var2 == true) {
            for (double I = 0.00000; I < 10; I += 0.09375) {
                Sleep(10);
                cout << I << endl;
            }
            Sleep(750);
            cout << "iaSystemCore Initalizing...\n";
            Sleep(3500);
            cout << "C:/System32/R.L-Agency;computer-50%$\n";
            Sleep(720);
            cout << "iaSystem Activating 1\n";
            Sleep(500);
            cout << "iaSystem Activating 2\n";
            Sleep(500);
            cout << "iaSystem Activating 3\n";
            Sleep(500);
            cout << "iaSystem Activating 4\n";
            Sleep(500);
            cout << "iaSystem Activating 5\n";
            Sleep(500);
            cout << "iaSystem Activating 6\n";
            Sleep(500);
        }
        else if (var2 == false) {
            cout << "Please, active that iaSystem, to Core successfully activate!\n\n";
        }
    }
    void SecuritySystem(bool var3) {
        if (var3 == true) {
            cout << "\n\n" << "loading..." << "\n";
            Sleep(8000);
            cout << "CAMsecutiry1 Successfully Activate" << "\n";
            Sleep(500);
            cout << "CAMsecutiry2 Successfully Activate" << "\n";
            Sleep(500);
            cout << "CAMsecutiry3 Successfully Activate" << "\n\n";
            Sleep(750);
            cout << "loading..." << "\n";
            Sleep(7013);
            cout << "Antivirus System Activating..." << "\n";
            Sleep(5050);
            cout << "Security System Activate" << "\n\n";
        }
        else if (var3 == false) {
            cout << "Please, active that SecuritySystem, to Core successfully activate!\n\n";
        }
    }
};


int main()
{
    string senha;
    cout << "You must be an R.L. Agency employee to access this file; \nplease enter the password and verify your \naffiliation with the company.\n";
    cin >> senha;

    core Core;

    int sujeira = 1;

    if (senha == "systemCoreActivate") {
        Core.InitSystem(true);
        Core.iaSystem(true);
        Core.SecuritySystem(true);
    }
    else if (senha == "systemCoreDeactivate") {
        Core.InitSystem(false);
        Core.iaSystem(false);
        Core.SecuritySystem(false);
        Sleep(3600);
        cout << "\n" << "Loading...\n";
        Sleep(3500);
        cout << "System Deactivate COPO ; System32//C:\n";
        Sleep(1.750);
        cout << "System Deactivating...\n";
        Sleep(7500);
        cout << "System Successfully Deactivate\n";
        Sleep(2500);
        exit(EXIT_SUCCESS);
    }
    else if (senha == "systemCoreClean") {
        if (sujeira > 0) {
            cout << "\nInitializing Clean System...\n";
            Sleep(3000);
            cout << "Clean System's Working\n";
            Sleep(1000);
            for (float i = 0.0000f; i < 20; i += 0.1847f) {
                cout << "--> " << i << endl;
                Sleep(50);
            }
            cout << "Core Clean Finishing...\n";
            Sleep(2500);
            cout << "Core Clean Finished\n\n";
        }
        else {
            exit(EXIT_SUCCESS);
        }
    }
    else if (senha == "systemCoreView") {
        string Wsystem = "";
        cout << "Core Systems Operation;\n\n(1) - InitSystem;\n(2) - iaSystem;\n(3) - SecuritySystem;\n\n";
        cout << "Which system will you choose?\n\n";
        cin >> Wsystem;

        if (Wsystem == "1" || Wsystem == "InitSystem" || Wsystem == "initsystem") {
            cout << "\nLoading...\n";
            Sleep(5000);
            cout << "Uploading System...\n";
            Sleep(2500);
            cout << "InitSystem --/system32%50--&7\nGlobal Core Initial System\n";
            Sleep(750);
            cout << "InitSystem -->\n\nClean(C);\nActivated(C);\n\n";
        }
        else if (Wsystem == "2" || Wsystem == "iaSystem" || Wsystem == "iasystem") {
            cout << "\nLoading...\n";
            Sleep(5000);
            cout << "Uploading System...\n";
            Sleep(2500);
            cout << "iaSystem --/system32%50--&53\nIA Core System Inteligency\n";
            Sleep(750);
            cout << "iaSystem -->\n\nActivated(C);\nClean(F);\nUpdated(C);\n\n";
        }
        else if (Wsystem == "3" || Wsystem == "SecuritySystem" || Wsystem == "securitysystem") {
            cout << "\nLoading...\n";
            Sleep(5000);
            cout << "Uploading System...\n";
            Sleep(2500);
            cout << "SecuritySystem --/system32%50--&21\nSecurity Core System COPO\n";
            Sleep(750);
            cout << "SecuritySystem -->\n\nActivated(C);\nClean(C);\nUpdated(F);\n\n";
        }
    }
    else if (senha == "systemCoreUpdate") {
        cout << "Loading...\n";
        Sleep(3500);
        cout << "Updating System;\n";
        Sleep(1750);
        for (double i = 0.0000; i < 100; i += 2.7361) {
            cout << "--> " << i << endl;
            Sleep(300);
        }
        cout << "Update System Finishing...\n";
        Sleep(3750);
        cout << "Update System Finish\n";
    }
    else {
        exit(EXIT_SUCCESS);
    }

    cout << "";

    system("pause");
    return 0;
}
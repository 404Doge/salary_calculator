#include <iostream>
#include <thread>
#include <chrono>

double percentcalc(double x, double y);
double valuecalc(double x, double y);
double continue_check(double x);
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    std::cout << "WELCOME TO THE SALARY CALCULATOR!" << "\n";

    // explanation of how to format input
    std::cout << "please input initial variables in the following format: "<< "\n"
    << "monthly salary" << "\n"
    <<"regional income tax in decimal form" << "\n"
    <<"monthly insurance fee" << "\n"
    <<"monthly 401k amount" << "\n";

    double monsal, regtax, insur, fo1k = {};
    std::cin >> monsal >> regtax >> insur >> fo1k;

    double taxmosal {percentcalc(monsal, regtax)};
    double insmosal {valuecalc(taxmosal, insur)};
    double fo1kmosal {valuecalc(insmosal, fo1k)};
    double totyearsal {fo1kmosal*12};

    std::cout << "monthly salary with taxes taken out: " << taxmosal << "\n";
    std::cout <<"monthly salary with taxes and insurance taken out: " << insmosal << "\n";
    std::cout <<"monthly salary with taxes, insurance, and 401k taken out: " << fo1kmosal << "\n";
    std::cout << "total yearly salary: " << totyearsal << "\n";

    std::cout <<"type 1 if you like to add yearly expenses" << "\n";
    std::cout <<"type any other key to quit" << "\n";
for (int i = 0; i < 3; i++) {
    std::this_thread::sleep_for(std::chrono::milliseconds(400));
    std::cout << "." << std::flush;
}
 // exex is the variable to determine if the user wants to proceed

    double exex = {};
    std::cin >> exex;

    if (exex == 1) {
        std::cout << "Okay, lets add up the values!" << "\n" << "What's the first expense?" << "\n";

        // exp var will be the amount but also determines if the input is the exit cmd
        double expen = {};
        std::cin >> expen;

        if (expen > 0) {
            double finexpen = {continue_check(expen)};
            double fintot = {totyearsal-finexpen};


            if (fintot < 0) {
                std::cout << "wow you're broke: "<< "$"<< fintot <<"\n";
            }
            else {
                std::cout << "Final total: " << "$"<< fintot << "\n";
            }
        }
        else if (expen < 0) {
             std::cout << "You silly goose, you can't incur a negative amount" << "\n";
             }
        else {
             std::cout << "Okay we're all done here" << "\n";
        }

        std::cout  << "okay we're all done here have a good day"<<"\n";


    }
    else {
       return 0;
    }






return 0;
}
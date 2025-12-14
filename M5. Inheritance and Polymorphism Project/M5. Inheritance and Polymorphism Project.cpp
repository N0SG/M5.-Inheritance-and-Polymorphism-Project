// M5. Inheritance and Polymorphism Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

// Employee Base Class!
class employee {
private:
    string name;
    int emplnum;
    string hiredate;

public:

    /*
     Constructor
     It's precondition
     The string n needs to contain a valid name, num is for a valid employee number, and date contains a valid hire date string.
     It's Postcondition
     The employee object is created with the name (n), employee number(num), and hire date (date) initialized.
    */
    employee(string n, int num, string date)
        : name(n), emplnum(num), hiredate(date) {
    }

    /* Prints employee information
       It's Precondition
       The employee object needs to be properly initialized.
       It's Postcondition 
       The employee's name (name), number (emplnum), and hire date (hiredate) are displayed!
       *I gave up the (int) after the name after this one lmao*
    */ 
    void printemployee() const {
        cout << "Name of Employee: " << name << endl;
        cout << "The Employee Number: " << emplnum << endl;
        cout << "The Date Hired: " << hiredate << endl;
    }
};

// Production Worker Derived Class
class productionworker : public employee {
private:
    int shift;          
    double hourlyrate;

public:

    /*
     Constructor
     It's precondition
     Employee data has to be valid, shift needs to be either 1 or 2 ( day or night), and hourly rate has to be a positive number.
     It's Postcondition
     A productionworker object is created with the employee and production worker data initialized.
    */
    productionworker(string n, int num, string date, int s, double rate)
        : employee(n, num, date), shift(s), hourlyrate(rate) {
    }

	/*
     Prints production worker information
     It's precondition
     The productionworker object has to be properly initialized.
     Postcondition
     It displays employee info specifically the shift, and hourly rate.
	 */
    void printproductionworker() const {
        printemployee();
        cout << "Shift: " << (shift == 1 ? "Day" : "Night") << endl;
        cout << "The Hourly Rate: " << hourlyrate << "$" << endl;
    }
};

// SHift Supervisor Derived Class
class shiftsupervisor : public employee {
private:
    double annualsalary;
    double annualbonus;

public:

    /*
     Constructor
     It's precondition 
     The employee data needs to be valid, salary and bonus need to be a positive number.
     It's postcondition
     A shiftsupervisor object is created with salary and bonus set.
    */
    shiftsupervisor(string n, int num, string date,
        double salary, double bonus)
        : employee(n, num, date), annualsalary(salary), annualbonus(bonus) {
    }

    /*
     Prints shift supervisor information
     It's precondition
     The shiftSupervisor object has been properly initialized.
     Postcondition
     It displays employee info specifically the annual salary, and bonus.
    */
    void printshiftsupervisor() const {
        printemployee();
        cout << "Annual Salary: " << annualsalary << "$" << endl;
        cout << "Annual Bonus:" << annualbonus << "$" << endl;
    }
};

// Team Leader Derived Class
class teamleader : public productionworker {
private:
    double monthlybonus;
    int requiredtraininghours;
    int attendedtraininghours;

public:

	/*
     Constructor
     It's precondition
     All employee and production worker data is valid,training hours are non-negative values.
     It's postcondition
     An object gets created named teamleader object with the bonus and training data sets.
	*/
    teamleader(string n, int num, string date,
        int shift, double rate,
        double bonus, int required, int attended)
        : productionworker(n, num, date, shift, rate),
        monthlybonus(bonus),
        requiredtraininghours(required),
        attendedtraininghours(attended) {
    }

    /*
     This prints team leader information
     It's precondition
     The TeamLeader object has to have been properly initialized.
     It's postcondition
     It displays the employee, production worker, and team leader details.
	*/

    void printteamleader() const {
        printproductionworker();
        cout << "The monthly bonus is:" << monthlybonus << "$" << endl;
        cout << "The amount of required training hours are: " << requiredtraininghours << endl;
        cout << "Attended Training Hours: " << attendedtraininghours << endl;
    }
};

// The main squeeze (function)
int main() {

    /*
     Precondition
     It's Program starts.
     It's Postcondition
     All test objects are created and displayed.
    */

    cout << "\n Production Workers \n";

    productionworker pw1("Alice", 101, "01/10/2020", 1, 17.48);
    productionworker pw2("Bob", 102, "03/15/2021", 2, 22.75);

    pw1.printproductionworker();
    cout << endl;
    pw2.printproductionworker();

    cout << "\n Shift Supervisor \n";
    shiftsupervisor ss("Sam Supervisr", 201, "06/01/2018", 75000, 5000);
    ss.printshiftsupervisor();

    cout << "\n Team Leader \n";
    teamleader tl("jHON LEADER", 301, "09/20/2019", 1, 28.00, 1000, 40, 35);
    tl.printteamleader();

    // Postcondition: Program ends successfully after displaying all information.
    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

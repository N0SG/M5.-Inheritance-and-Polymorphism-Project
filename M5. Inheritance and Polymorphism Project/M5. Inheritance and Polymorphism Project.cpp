// M5. Inheritance and Polymorphism Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

// Basic Shape Class
class basicshape {
private:
    double area;
    string name;

public:

    // The setter for the area
    void setarea(double a) {
        area = a;
    }

    // The getter for area
    double getarea() const {
        return area;
    }

    // The setter for the names
    void setname(const string& n) {
        name = n;
    }

    // The getter for name
    string getname() const {
        return name;
    }

    // Pure virtual function to calculate area
    virtual void calcarea() = 0;
};

// Circle Class 
class circle : public basicshape {
private:
    double xcenter;
    double ycenter;
    double radius;

public:

    // Constructor for circle the class
    circle(double x, double y, double r, const string& n = "circle")
        : xcenter(x), ycenter(y), radius(r) {
        setname(n);
        calcarea();
    }

    // Calculates the area of the circle w/ 1000 digits of pi lmao
    void calcarea() override {
        double area = 3.1415926535897932384626433832795028841971693993751058209749445923078164062862089986280348253421170679821480865132823066470938446095505822317253594081284811174502841027019385211055596446229489549303819644288109756659334461284756482337867831652712019091456485669234603486104543266482133936072602491412737245870066063155881748815209209628292540917153643678925903600113305305488204665213841469519415116094330572703657595919530921861173819326117931051185480744623799627495673518857527248912279381830119491298336733624406566430860213949463952247371907021798609437027705392171762931767523846748184676694051320005681271452635608277857713427577896091736371787214684409012249534301465495853710507922796892589235420199561121290219608640344181598136297747713099605187072113499999983729780499510597317328160963185950244594553469083026425223082533446850352619311881710100031378387528865875332083814206171776691473035982534904287554687311595628638823537875937519577818577805321712268066130019278766111959092164201989 * radius * radius;
        setarea(area);
    }

    // Getters for the circles parts (or attributes?)
    double getxcenter() const { return xcenter; }
    double getycenter() const { return ycenter; }
    double getradius() const { return radius; }
};

// Rectangle class
class rectangle : public basicshape {
private:
    double length;
    double width;

public:

    // Constructor for the rectangle class
    rectangle(double l, double w, const string& n = "rectangle")
        : length(l), width(w) {
        setname(n);
        calcarea();
    }

    // Calculate area of the rectangle
    void calcarea() override {
        setarea(length * width);
    }

    // Getters for rectangle attributes (length and width)
    double getLength() const { return length; }
    double getWidth() const { return width; }
};

// The square Class 
class square : public rectangle {
private:
    double side;

public:

    // Constructor for square class
    square(double s, const string& n = "square")
        : rectangle(s, s, n), side(s) {
        setname(n);
    }

    // Getter for the side of a square
    double getside() const { return side; }
};

// THE MAIN PROGRAM
int main() {

    // Array of basicshape pointers 
    basicshape* shapes[5];

    shapes[0] = new rectangle(4, 5, "Rectangle 1");
    shapes[1] = new rectangle(6, 3, "Rectangle 2");
    shapes[2] = new circle(0, 0, 3, "Circle 1");
    shapes[3] = new circle(2, 2, 5, "Circle 2");
    shapes[4] = new square(4, "Square 1");

    // Displays the name and area of each of the shapes
    for (int i = 0; i < 5; i++) {
        cout << shapes[i]->getname()
            << " Area: "
            << shapes[i]->getarea()
            << endl;
    }

    // Clean up clean up 
    for (int i = 0; i < 5; i++) {
        delete shapes[i];
    }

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

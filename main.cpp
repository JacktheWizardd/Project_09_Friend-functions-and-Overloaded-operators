#include <iostream>
using namespace std;

class Rectangle {
    private:
        double width;
        double height;

    public:
        Rectangle() {
            width = 0;
            height = 0;
        }


        Rectangle(double w, double h) {
            width = w;
            height = h;
        }

        double getArea() const {
            return width * height;
        }

        friend Rectangle operator+(Rectangle r1, Rectangle r2);
        friend Rectangle operator-(Rectangle r1, Rectangle r2);
    
        friend bool operator==(Rectangle r1, Rectangle r2);
        friend bool operator<(Rectangle r1, Rectangle r2);
        friend bool operator>(Rectangle r1, Rectangle r2);

        friend ostream& operator<<(ostream& output, const Rectangle& r);
        friend istream& operator>>(istream& input, Rectangle& r);
};


    Rectangle operator+(Rectangle r1, Rectangle r2) {
        double totalArea = r1.getArea() + r2.getArea();
        Rectangle temp(totalArea, 1);
        return temp;
    }


    Rectangle operator-(Rectangle r1, Rectangle r2) {
        double diffArea = r1.getArea() - r2.getArea();
        if (diffArea < 0) {
            diffArea = 0;
        }
        Rectangle temp(diffArea, 1);
        return temp;
    }


    bool operator==(Rectangle r1, Rectangle r2) {
        return r1.getArea() == r2.getArea();
    }


    bool operator<(Rectangle r1, Rectangle r2) {
        return r1.getArea() < r2.getArea();
    }


    bool operator>(Rectangle r1, Rectangle r2) {
        return r1.getArea() > r2.getArea();
    }


    ostream& operator<<(ostream& output, const Rectangle& r) {
        output << "(" << r.width << ", " << r.height << ")";
        return output;
    }


    istream& operator>>(istream& input, Rectangle& r) {
        cout << "Enter width: ";
        input >> r.width;
        cout << "Enter height: ";
        input >> r.height;
        return input;
    }

int main() {
    Rectangle r1, r2, result;

    cout << "Enter the dimensions of the first rectangle:\n";
    cin >> r1; 
    
    cout << "Enter the dimensions of the second rectangle:\n";
    cin >> r2;


    result = r1 + r2;
    cout << "Area of r1 + r2 represented as a rectangle: " << result << endl;


    result = r1 - r2;
    cout << "Area of r1 - r2 represented as a rectangle: " << result << endl;

    if (r1 == r2) {
        cout << "r1 is equal to r2 in area" << endl;
    } 
    else if (r1 < r2) {
        cout << "r1 is smaller in area compared to r2" << endl;
    } 
    else {
        cout << "r1 is greater in area compared to r2" << endl;
    }

    return 0;
}
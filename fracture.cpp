#include <iostream>
#include <string>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;
    string* name;

public:
    Fraction(int num = 1, int den = 1, string fracName = "Result") {
        numerator = num;
        denominator = den;
        name = new string(fracName);
    }

    Fraction(const Fraction& other) {
        numerator = other.numerator;
        denominator = other.denominator;
        name = new string(*(other.name));
    }

    ~Fraction() {
        delete name;
    }

    void print() const {
        cout << "{" << *name << "}" << endl;
        cout << " " << numerator << endl;
        cout << "---" << endl;
        cout << " " << denominator << endl;
    }

    Fraction operator+(const Fraction& other) const {
        int new_num = (numerator * other.denominator) + (other.numerator * denominator);
        int new_den = denominator * other.denominator;
        return Fraction(new_num, new_den, "Sum");
    }

    Fraction operator-(const Fraction& other) const {
        int new_num = (numerator * other.denominator) - (other.numerator * denominator);
        int new_den = denominator * other.denominator;
        return Fraction(new_num, new_den, "Difference");
    }

    Fraction operator*(const Fraction& other) const {
        int new_num = numerator * other.numerator;
        int new_den = denominator * other.denominator;
        return Fraction(new_num, new_den, "Product");
    }

    Fraction operator/(const Fraction& other) const {
        int new_num = numerator * other.denominator;
        int new_den = denominator * other.numerator;
        return Fraction(new_num, new_den, "Division");
    }
    
    friend istream& operator>>(istream& in, Fraction& f) {
        do {
            cout << "Enter numerator: ";
            in >> f.numerator;
            cout << "Enter denominator: ";
            in >> f.denominator;

            if (f.denominator == 0 || f.numerator == 0) {
                cout << "You can't enter zero!!! Change number!" << endl;
            }
        } while (f.numerator == 0 || f.denominator == 0);
        return in;
    }

    friend ostream& operator<<(ostream& out, const Fraction& f) {
        out << f.numerator << "/" << f.denominator;
        return out;
    }
};

int main() {
    cout << "\t" << "---Fraction Calculator---" << endl;

    Fraction f1(1, 1, "First Fraction");
    Fraction f2(1, 1, "Second Fraction");

    cin >> f1;
    cin >> f2;

    cout << "---------------------------------" << endl;
    cout << "You entered the first fraction:" << endl;
    f1.print();

    cout << "You entered the second fraction:" << endl;
    f2.print();
    cout << "---------------------------------" << endl << endl;

    cout << "==Result==" << endl;

    Fraction resAdd = f1 + f2;
    cout << "[Addition Equation]: " << f1 << " + " << f2 << " = " << resAdd << endl;
    resAdd.print();

    Fraction resDif = f1 - f2;
    cout << "[Subtraction Equation]: " << f1 << " - " << f2 << " = " << resDif << endl;
    resDif.print();

    Fraction resMul = f1 * f2;
    cout << "[Multiplication Equation]: " << f1 << " * " << f2 << " = " << resMul << endl;
    resMul.print();

    Fraction resDiv = f1 / f2;
    cout << "[Division Equation]: " << f1 << " / " << f2 << " = " << resDiv << endl;
    resDiv.print();

    return 0;
}

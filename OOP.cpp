#include <iostream>

using namespace std;

//  TASK 1
class Fraction {
private:
    int _numerator;
    int _denominator;

public:
    Fraction(int _numerator, int _denominator) {
        this->_numerator = _numerator;
        if (_denominator == 0) this->_denominator = 1;
        else this->_denominator = _denominator;
    }

    Fraction Multiply(const Fraction& other) {
        int newNumerator = this->_numerator * other._numerator;
        int newDenominator = this->_denominator * other._denominator;
        return Fraction(newNumerator, newDenominator);
    }

    Fraction Add(const Fraction& other) {
        int newNumerator = (this->_numerator * other._denominator) + (other._numerator * this->_denominator);
        int newDenominator = this->_denominator * other._denominator;
        return Fraction(newNumerator, newDenominator);
    }

    Fraction Minus(const Fraction& other) {
        int newNumerator = (this->_numerator * other._denominator) - (other._numerator * this->_denominator);
        int newDenominator = this->_denominator * other._denominator;
        return Fraction(newNumerator, newDenominator);
    }

    Fraction Divide(const Fraction& other) {
        int newNumerator = this->_numerator * other._denominator;
        int newDenominator = this->_denominator * other._numerator;
        return Fraction(newNumerator, newDenominator);
    }

    void Print() {
        cout << this->_numerator << "/" << this->_denominator << endl;
    }
};

//  TASK 2
class Point {
private:
    int x;
    int y;

public:
    Point() {
        this->x = 0;
        this->y = 0;
    }

    Point(int x, int y) {
        this->x = x;
        this->y = y;
    }

    int getX() { return this->x; }
    int getY() { return this->y; }

    void setX(int x) { this->x = x; }
    void setY(int y) { this->y = y; }

    void print() {
        cout << "(" << this->x << ", " << this->y << ")" << endl;
    }
};

// TASK 3
class Counter {
private:
    int _min;
    int _max;
    int _currentValue;

public:
    Counter(int min, int max) {
        this->_min = min;
        this->_max = max;
        this->_currentValue = min;
    }

    void increment() {
        if (this->_currentValue >= this->_max) {
            this->_currentValue = this->_min;
        }
        else {
            this->_currentValue++;
        }
    }

    void decrement() {
        if (this->_currentValue <= this->_min) {
            this->_currentValue = this->_max;
        }
        else {
            this->_currentValue--;
        }
    }

    int getCurrent() {
        return this->_currentValue;
    }
};

int main() {
    // TASK 1 
    int n1, d1, n2, d2;
    cout << "********TASK 1********" << endl;
    cout << "Enter the numerator and denominator of the 1st fraction: ";
    cin >> n1 >> d1;
    cout << "Enter the numerator and denominator of the 2nd fraction: ";
    cin >> n2 >> d2;

    Fraction f1(n1, d1), f2(n2, d2);
    cout << "Addition result: "; f1.Add(f2).Print();
    cout << "Multiplication result: "; f1.Multiply(f2).Print();

    // TASK 2 
    cout << "\n********TASK 2********" << endl;
    int nx, ny;
    cout << "Enter x and y for the point: ";
    cin >> nx >> ny;
    Point p(nx, ny);
    cout << "Entered point: "; p.print();
    p.setX(100);
    cout << "After setting X to 100: "; p.print();

    // TASK 3
    cout << "\n********TASK 3********" << endl;
    Counter c(0, 100);

    cout << "Start value: " << c.getCurrent() << endl;

    c.increment();
    c.increment();
    cout << "After 2 increments: " << c.getCurrent() << endl;

    c.decrement();
    cout << "After 1 decrement: " << c.getCurrent() << endl;

    for (int i = 0; i < 100; i++) {
        c.increment();
    }

    cout << "At limit: " << c.getCurrent() << endl;

    c.increment();
    cout << "After limit (reset): " << c.getCurrent() << endl;

    c.decrement();
    cout << "Back to max: " << c.getCurrent() << endl;

   
}
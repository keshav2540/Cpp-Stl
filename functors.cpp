#include <bits/stdc++.h>
using namespace std;

// 1. Normal Function
int squareFunc(int x) {
    return x * x;
}

// 2. Custom Functor
struct Square {
    int operator()(int x) {   // () operator overload
        return x * x;
    }
};

struct CheckEven {
    bool operator()(int x) {
        return x % 2 == 0;
    }
};

int main() {
    cout << "========== 1. Normal Function vs Functor ==========\n";
    cout << "Square using function: " << squareFunc(5) << "\n";

    Square sq;
    cout << "Square using functor: " << sq(5) << "\n\n";

    cout << "========== 2. Custom Functor in Algorithm ==========\n";
    vector<int> v = {1, 2, 3, 4, 5, 6};
    CheckEven isEven;

    cout << "Even numbers: ";
    for (int x : v) {
        if (isEven(x)) cout << x << " ";
    }
    cout << "\n\n";

    cout << "========== 3. Predefined Arithmetic Functors ==========\n";
    plus<int> add;
    minus<int> sub;
    multiplies<int> mul;
    divides<int> divi;
    modulus<int> mod;

    cout << "plus(10, 5) = " << add(10, 5) << "\n";
    cout << "minus(10, 5) = " << sub(10, 5) << "\n";
    cout << "multiplies(10, 5) = " << mul(10, 5) << "\n";
    cout << "divides(10, 5) = " << divi(10, 5) << "\n";
    cout << "modulus(10, 5) = " << mod(10, 5) << "\n\n";

    cout << "========== 4. Predefined Relational Functors ==========\n";
    greater<int> g;
    less<int> l;
    equal_to<int> eq;
    not_equal_to<int> neq;

    cout << "greater(10, 5) = " << g(10, 5) << "\n";
    cout << "less(10, 5) = " << l(10, 5) << "\n";
    cout << "equal_to(10, 10) = " << eq(10, 10) << "\n";
    cout << "not_equal_to(10, 5) = " << neq(10, 5) << "\n\n";

    cout << "========== 5. Predefined Logical Functors ==========\n";
    logical_and<bool> land;
    logical_or<bool> lor;
    logical_not<bool> lnot;

    cout << "logical_and(true, false) = " << land(true, false) << "\n";
    cout << "logical_or(true, false) = " << lor(true, false) << "\n";
    cout << "logical_not(true) = " << lnot(true) << "\n";

    return 0;
}

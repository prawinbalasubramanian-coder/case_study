 #include <iostream>
 #include <cmath>
 using namespace std;
 int main(){
    double a, b, c, d, rp, ip;
    cout << "Enter a b c: ";
    cin >> a >> b >> c;
    d = b * b - 4 * a * c;
    if (d > 0){
        cout << "Roots are real and distinct\n";
        cout << "Root1=" << (-b + sqrt(d)) / (2 * a)
             << " Root2=" << (-b - sqrt(d)) / (2 * a);
    }
    else if (d == 0){
        cout << "Roots are real and equal\n";
        cout << "Root1=Root2=" << -b / (2 * a);
    }
    else{
        rp = -b / (2 * a);
        ip = sqrt(-d) / (2 * a);
        cout << "Roots are complex\n";
        cout << "Root1=" << rp << "+" << ip << "i ";
        cout << "Root2=" << rp << "-" << ip << "i";
    }
    return 0;
 }


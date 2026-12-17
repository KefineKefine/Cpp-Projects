// S12G Group 5

#include <iomanip>
#include <iostream>
#include <cmath>
#include <string>
using namespace std;

const long double pi = 3.14159265358979323846L;

long double deg_to_rad(long double theta = 0.0L) {return (theta * pi) / 180.0L; }
long double rad_to_deg(long double theta = 0.0L) { return (theta * 180.0L) / pi; }

long double distance_formula(long double x1=0.0L,long double y1=0.0L, long double x2=0.0L, long double y2=0.0L) {
    return sqrtl(( (x1 - x2) * (x1 - x2) ) + ( (y1 - y2) * (y1 - y2) ) ); }

void separator(string t = "") { cout << "=======================================\n" << t; }

class MathVector {
    public:
        long double magnitude = 0.0L;
        long double angle_degrees = 0.0L; // in degrees
        long double quadrant = 1.0L; // cartesian 1-4
        long double cw = 0.0L;

        long double get_std_deg() { // degrees
            if (cw) { return (90.0L * quadrant) - angle_degrees; }
            else { return angle_degrees + (90.0L * (quadrant - 1.0L)); }
        }
        
        long double get_xcomp() { return magnitude * cosl(deg_to_rad(get_std_deg())); }
        long double get_ycomp() { return magnitude * sinl(deg_to_rad(get_std_deg())); }
};

void quadratic_formula(long double a = 1.0, long double b = 1.0, long double c = 1.0 ) {
    long double d = (b*b) - (4*a*c);
    long double denom = 2.0L * a;
    if (d < 0) {
        long double realk = -b/denom;
        long double comk = sqrtl(-d)/denom;
        separator("Complex Solution:\n");
        cout << to_string(realk) + " + " + to_string(comk) + "i\n";
        cout << to_string(realk) + " - " + to_string(comk) + "i\n";
    } else {
        separator("Real Solutions:\n");
        cout << "x = " + to_string( (sqrtl(d) - b) / denom ) +
        "\nx = " + to_string( -(b + sqrtl(d)) / denom ) + "\n";
    }
}

void trig_eval() {
    string ids[6] = {"sin", "cos", "tan", "asin", "acos", "atan"};
    int id; long double theta = 0.0L;
    separator("Choose Trigo Identity\n");
    for (int i = 0; i < 6; i++) { cout << i + 1 << " - " << ids[i] << "(x)\n"; }
    cout << "\nIdentity: "; cin >> id;
    if (!(id > 0 && id < 7)) { cout << "\nInvalid identity index."; return; }
    cout << "\nEvaluate " << ids[id - 1] << "(x); x = "; cin >> theta;
    cout << "\n" << ids[id - 1] << "(" << theta << ") = ";
    
    switch (id) {
        case 1: cout << rad_to_deg(sinl(theta));  break;
        case 2: cout << rad_to_deg(cosl(theta)); break;
        case 3: cout << rad_to_deg(tanl(theta)); break;
        case 4: cout << rad_to_deg(asinl(theta)); break;
        case 5: cout << rad_to_deg(acosl(theta)); break;
        case 6: cout << rad_to_deg(atanl(theta)); break;
        default: break;
    }
    cout << " degrees \n";
}

void vector_resolution(int n = 2) {
    if (n <= 0) { return; }
    MathVector vecs[n] = {};
    MathVector res;
    long double rxs = 0.0L;
    long double rys = 0.0L;
    for (int x = 0; x < n; x++) {
        MathVector vec;

        cout << "Input Vector " + to_string(x + 1) +
         "'s Magnitude\n"; cin >> vec.magnitude;
        
        cout << "Input Vector " + to_string(x + 1) +
         "'s Angle (in degrees)\n"; cin >> vec.angle_degrees;
        
        cout << "Input Vector " + to_string(x + 1) +
         "'s Direction (0 : counterclockwise, 1 : clockwise)\n";
        cin >> vec.cw;
        
        cout << "Input Vector " + to_string(x + 1)
         + "'s Starting Quadrant (1 to 4)\n";
        cin >> vec.quadrant;
        vec.quadrant = fmax(fmin(vec.quadrant, 4.0L), 1.0L);
        
        rxs += vec.get_xcomp();
        rys += vec.get_ycomp();

        vecs[x] = vec;
    }
    res.magnitude = distance_formula(rxs, rys); 
    res.angle_degrees = rad_to_deg(atan2l(rys, rxs));
    if (res.angle_degrees < 0.0L) { res.angle_degrees += 360.0L; }


    for (int x = 0; x < n; x++) {
        bool is = true;
        MathVector vec = vecs[x];
        separator(); cout << "Vector " << (x + 1) << "\n";
        cout << "Magnitude: " << vec.magnitude << "\n";
        cout << "Angle: " << vec.angle_degrees << " degrees ";
        if (vec.quadrant == 1.0L) {
            if (vec.cw) { cout << "E of N"; } else { cout << "N of E"; is = false; }
        } else if (vec.quadrant == 2.0L) {
            if (vec.cw) { cout << "N of W"; } else { cout << "W of N"; }
        } else if (vec.quadrant == 3.0L) {
            if (vec.cw) { cout << "W of S"; } else { cout << "S of W"; }
        } else if (vec.quadrant == 4.0L) {
            if (vec.cw) { cout << "S of E"; } else { cout << "E of S"; }
        }

        if (is) { cout << "\n" << "Standard Angle: "
        << vec.get_std_deg() << " degrees N of E"; }
        
        cout << "\nX Component: " << vec.get_xcomp() << "\n";
        cout << "Y Component: " << vec.get_ycomp() << "\n\n";

    }

    separator(); cout << "Vector Resolution\n";
    separator("Magnitude: ");
    cout << setprecision(6) << res.magnitude << "\n";
    separator("Angle: ");
    cout << setprecision(6) << res.angle_degrees << " (N of E)\n";

}



int main() {
    // same thing that we did in the trigonometric identities
    string cidxs[4] = {
        "Vector Resolution", "Quadratic Formula",
        "Distance Formula", "Trig Identities"};
    
    int cidx = -1;
    
    while (cidx != 0) {
        separator("\nS12G Group 5's STEM Calculator\n");
        cout << "Choose a Calculator\n";
        for (int i = 0; i < 4; i++) { cout << i + 1 << " - " << cidxs[i] << "\n"; }
        cout << "0 - Exit\n\nIndex: "; cin >> cidx;

        switch (cidx) {
            case 1:
                int vn; cout << "How many vectors would you like to add together?\n";
                cin >> vn; vector_resolution(vn);
                break;
            case 2:
                long double a, b, c;
                cout << "ax^2 + bx + c = 0\nDefine terms\na = "; cin >> a;
                cout << "\nb = "; cin >> b; cout << "\nc = "; cin >> c;
                quadratic_formula(a, b, c);
                break;
            case 3:
                long double x1, y1, x2, y2;
                cout << "sqrt( (x1 - x2)^2 + (y1 - y2)^2 ) = distance";
                cout << "\nDefine terms\nx1 = "; cin >> x1;
                cout << "\ny1 = "; cin >> y1;
                cout << "\nx2 = "; cin >> x2;
                cout << "\ny2 = "; cin >> y2;
                cout << "\nDistance: " << distance_formula(x1, y1, x2, y2) << "\n";
                break;
            case 4:
                trig_eval();
                break;
            default: break;
        }

        if (cidx != 0) {
            int p; separator("\n(0 - exit , 1 - continue): \n\n"); cin >> p;
            if (p == 0) { cidx = 0; }
        }
    }

    separator("\nThank you for using S12G Group 5's STEM Calculator!\n\n");
    return 0;
    
}

 #include <iostream>
#include <thread>
#include <chrono>
#include <cmath>
using namespace std;
long int control, a, j, i, b, c;  bool messagecontrol10 = 0;
long double base, force;
long double resultp = 1, resultn = 1;
void wait(int time);
double expp(double base, double force); double expn(double base, double force); double expp_formation(double base, double force);
double expn_formation(double base, double force);

int main() {
    cout << "\n\nWelcome to ultimate exponentiator\n";
    wait(2);
    cout << "You can calculate exp on large range by this program\n";
    wait(2);
    cout << "Please enter 1 to start program,enter 2 to see formation of result and enter 0 to exit program\n";
    cin >> control;
    //porgramdan çıkıldığında
    if (control == 0) {
        cout << "\nExiting to program";
        for (int i = 0; i < 3; i++) {
            wait(1); cout << ".";
        }
        wait(1);
        return 0;
    }
    //program normal başlatılırsa
    else if (control == 1) {
        cout << "\nYou should send this code for exp: \"base (space) force\"";
        wait(2);
        //programa girilirse
        while (control == 1) {
            cout << "\nEnter your exp:";
            cin >> base >> force;
            //temel işlem kontrollleri
            if (base == 1) { cout << "\n\n" << '=' << base << "\n\n"; resultn = 1.0; }
            else if (force == 1) { cout << "\n\n" << '=' << base << "\n\n"; resultn = 1.0; }
            else if (base == 0) { cout << "\n\n" << '=' << 0 << "\n\n"; resultn = 1.0; }
            else if (force == 0) { cout << "\n\n" << '=' << 1 << "\n\n"; resultn = 1.0; }
            else if (base == 0 && force == 0) { resultn = 1.0; }
            //10 un katı olursa çıkacak mesaj
            else if (fmod(base, 10) == 0 && force >= 6 && messagecontrol10 == 0) {
                cout << "\nA small clue for you: if your base is 10 or multiple of 10,you should put '0' near 1 up to the force.\n"; wait(2);
                cout << "if you won't make this you can take incorret results\n"; wait(2);
                cout << "Please memorize this info for your computer :)\n"; wait(2); messagecontrol10 = 1;
            }
            //küçük büyük kontrol
            else if (force < 0) {
                expn(base, force);
                if (resultn < 0.1000000 && fmod(base, 10) != 0) {
                    cout << "\n\nWe are sorry something went wrong " << base << " exp " << force << " is so small calculation!\n";
                    wait(2); cout << "Please enter bigger number\n"; wait(2); resultn = 1.0;
                }
                else
                    cout << "\n\n" << '=' << resultn << "\n\n"; resultn = 1.0;
            }

            else if (force > 0) {
                expp(base, force);
                if (resultp > 1000000 && fmod(base, 10) != 0) {
                    cout << "\n\nWe are sorry something went wrong " << base << " exp " << force << " is so huge calculation!\n";
                    wait(2); cout << "Please enter lower number\n"; wait(2); resultp = 1.0;
                }
                else
                    cout << "\n\n" << '=' << resultp << "\n\n"; resultp = 1.0;
            }
        }
    }

    //program aşamalı başlatılırsa
    else if (control == 2) {
        cout << "\nYou can watch formation of result of this mod"; wait(2);
        wait(1);
        cout << "\nYou should send this code for exp: \"base (space) force\"";
        wait(2);
        //programa girilirse
        while (control == 2) {
            cout << "\nEnter your exp:";
            cin >> base >> force;
            //temel işlem kontrollleri
            if (base == 1) { cout << "\n\n" << '=' << base << "\n\n"; resultn = 1.0; }
            else if (force == 1) { cout << "\n\n" << '=' << base << "\n\n"; resultn = 1.0; }
            else if (base == 0) { cout << "\n\n" << '=' << 0 << "\n\n"; resultn = 1.0; }
            else if (force == 0) { cout << "\n\n" << '=' << 1 << "\n\n"; resultn = 1.0; }
            else if (base == 0 && force == 0) { resultn = 1.0; }
            //10 un katı olursa çıkacak mesaj
            else if (fmod(base, 10) == 0 && force >= 6 && messagecontrol10 == 0) {
                cout << "\nA small clue for you: if your base is 10 or multiple of 10,you should put '0' near 1 up to the force.\n"; wait(2);
                cout << "if you won't make this you can take incorret results\n"; wait(2);
                cout << "Please memorize this info for your computer :)\n"; wait(2); messagecontrol10 = 1;
            }
            //küçük büyük kontrol
            //küçük
            else if (force < 0) {
                expn(base, force);
                if (resultn < 0.1000000 && fmod(base, 10) != 0) {
                    cout << "\n\nWe are sorry something went wrong " << base << " exp " << force << " is so small calculation!\n";
                    wait(2); cout << "Please enter bigger number\n"; wait(2); resultn = 1.0;
                }
                else {
                    resultn = 1.0; expn_formation(base, force); resultn = 1.0;
                }
            }
            //büyük
            else if (force > 0) {
                expp(base, force);
                if (resultp > 1000000 && fmod(base, 10) != 0) {
                    cout << "\n\nWe are sorry something went wrong " << base << " exp " << force << " is so huge calculation!\n";
                    wait(2); cout << "Please enter lower number\n"; wait(2); resultp = 1.0;
                }
                else {
                    resultp = 1.0; expp_formation(base, force); resultp = 1.0;
                }
            }
        }
    }
    //bilinmeyen komut geldiğinde
    else {
        cout << "Unknown command!\n\n\n\n\n";
        wait(2);
    }
}
//fonksiyonlar

void wait(int time) {
    this_thread::sleep_for(chrono::seconds(time));
}
double expp(double base, double force) {
    for (int j = 0; force > 0; j++) {
        resultp *= base;
        force -= 1;
    }
    return resultp;
}

double expn(double base, double force) {
    for (int a = 0; force < 0; a++) {
        resultn /= base;
        force += 1;
    }
    return resultn;
}

double expp_formation(double base, double force) {
    for (int b = 0; force > 0; b++) {
        resultp *= base;
        cout << "\n" << '=' << resultp;
        wait(1);
        force -= 1;
    }cout << "\n\n"; return resultp;
}

double expn_formation(double base, double force) {
    for (int c = 0; force < 0; c++) {
        resultn /= base;
        cout << "\n" << '=' << resultn;
        wait(1);
        force += 1; cout << "\n\n";
    }return resultn;
}

}

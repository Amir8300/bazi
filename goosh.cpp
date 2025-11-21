#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

class Tortoise {
private:
    int position;

public:
    Tortoise() : position(0) {}

    void move() {
        int randNum = rand() % 100 + 1;
        if (randNum <= 50) position += 3;   
        else if (randNum <= 70) position -= 6; 
        else position += 1;                    

        if (position < 0) position = 0;        
    }

    int getPosition() const {
        return position;
    }
};

class Hare {
private:
    int position;

public:
    Hare() : position(0) {}

    void move() {
        int randNum = rand() % 100 + 1;
        if (randNum <= 20) return;             
        else if (randNum <= 40) position += 9;  
        else if (randNum <= 50) position -= 12; 
        else if (randNum <= 80) position += 1;  
        else position -= 2;                    

        if (position < 0) position = 0;      
    }

    int getPosition() const {
        return position;
    }
};

class Race {
private:
    Tortoise tortoise;
    Hare hare;

public:
    void start() {
        srand(static_cast<unsigned int>(time(0)));
        while (true) {
            tortoise.move();
            hare.move();
            displayTrack();

            if (tortoise.getPosition() >= 70 && hare.getPosition() >= 70) {
                cout << "ITS A TIE!" << endl;
                break;
            } else if (tortoise.getPosition() >= 70) {
                cout << "TORTOISE WINS!" << endl;
                break;
            } else if (hare.getPosition() >= 70) {
                cout << "HARE WINS!!" << endl;
                break;
            }
        }
    }

    void displayTrack() {
        string track(70, ' ');
        track[69] = '|'; //  خط اخر
        int tPos = tortoise.getPosition();
        int hPos = hare.getPosition();

        if (tPos == hPos) {
            track[tPos] = 'O'; //هر دو در یک موقعیت
        } else {
            if (tPos < 70) track[tPos] = 'T'; // جایگاه لاک پشت
            if (hPos < 70) track[hPos] = 'H'; //     جایگاه خرگوش
        }

        cout << track << endl;
    }
};

int main() {
    Race race;
    race.start();
    return 0;
}


// • تولید اعداد تصادفی: با استفاده از تابع rand() که از کتابخانه <cstdlib> آمده است، اعداد تصادفی تولید می‌شود. بذر تصادفی با استفاده از srand(time(0)) تنظیم می‌شود تا هر بار که برنامه اجرا می‌شود، اعداد تصادفی متفاوتی تولید شود.

// • مسیر مسابقه: طول مسیر مسابقه برابر با ۷۰ واحد است. هر بار که یکی از شخصیت‌ها به این موقعیت برسد، برنده اعلام می‌شود
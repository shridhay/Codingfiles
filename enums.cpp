#include <iostream>
#include <string>
#include <cmath>
#include <vector>

using namespace std;

enum Week { Sunday, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday};
enum Season { Summer = 0, Winter = 1, Spring = 2, Fall = 3};
enum Direction { North, South, East, West };

int main(){

    vector<string> seasons = {"Fall", "Winter", "Spring", "Summer"};
    for(int i = 0; i < seasons.size(); i++){
        if (seasons[i].compare("Fall")){
            
        }
    }

    Season today;
    today = Fall;

    cout << today << endl;

    if (today == Spring){
        cout << "Spring" << endl;
    } else if (today == Summer){
        cout << "Summer" << endl;
    } else if (today == Winter){
        cout << "Winter" << endl;
    } else if (today == Fall){
        cout << "Fall" << endl;
    }

}
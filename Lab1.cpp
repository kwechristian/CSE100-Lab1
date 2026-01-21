#include <iostream>
using namespace std;

int main() {
    // Declaring of vars
    string instructorName = "Soumya";
    string studentName = "Christian";
    string foodChoice = "Biryani";
    string numberOfChoice = "101";
    string adjective = "big";
    string color = "blue";
    string animal = "donkey";

    // The letter itself
    cout << "Dear instructor " << instructorName << ", \n\n";
    cout << "I am sorry that I am unable to turn in my homework at this time. First, I ate a rotten " << foodChoice << "," << endl;
    cout << "which made me turn " << color << " and extremely ill. I came down with a fever of " << numberOfChoice << "." << "\n" << "Next, my " << adjective << " " << "pet" << " " << animal << " must have smelled the remains of the food on my" << endl;
    cout << "homework, because he ate it. I am currently wwiting my homework and hope you will" << endl;
    cout << "accept it here. \n\n";
    cout << "Sincerely, \n\n";
    cout << studentName << endl;
};
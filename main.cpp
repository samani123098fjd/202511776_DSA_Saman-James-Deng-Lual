
#include <iostream>
#include <vector>

using namespace std;

int main() {
    
    int chosenNumber = 7;
    int userInput = 0;
    
    vector<int> guesses;
    while(userInput = chosenNumber) {
        
        cout << "Enter a number: ";
        cin >> userInput;
        
        guesses.push_back(userInput);
        if(userInput > chosenNumber) {
            cout << "Too high" << endl;
        }
        else if(userInput < chosenNumber) {
        cout << "Too low" << endl;
    }
    else {
        cout<< "Correct" << endl;
    }
}
cout << "Guesses entered:" << endl;
for(int i = 0; i < guesses.size(); i++) {
    cout << guesses[i]   << endl;
}
    return 0;
}
#include <iostream>
using namespace std;
int main(){
    string word= "fight";
    string guess;
    int count = 0;
    cout<<"enter guess"<<endl;
    cin >> guess;
    count++;
    while ((word != guess)&&(count<6)){ 
        cout << "Enter your guess: ";
        count++;
        for(int i=0;i<5;i++){
            if (guess[i]==word[i]){
                cout << guess[i] << " is correct and in the right position" << endl;
            }
            else if (word.find(guess[i]) != string::npos){
                cout << guess[i] << " is correct but in the wrong position" << endl;
            }
            else{
                cout << guess[i] << " is incorrect" << endl;
            }
            
        }
        cin >> guess;
    }
    if (word == guess){
        cout << "You guessed the word!" << endl;
    }
    else{
        cout << "You did not guess the word. The correct word was: " << word << endl;
    }
    return 0;
}
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string make_choice() {//comp choice
    int randomNumber = rand() % 3; // Generate a number between 0 and 2
    if (randomNumber == 0)
        return "Rock";
    else if (randomNumber == 1)
        return "Paper";
    else
        return "Scissors";
}

string winner(string choice, string comp_choice) {
    if (choice == comp_choice)
        return "It's a tie!";

    if ((choice == "Rock" && comp_choice == "Scissors") ||
        (choice == "Paper" && comp_choice == "Rock") ||
        (choice == "Scissors" && comp_choice == "Paper")) {
        return "You win!";
    } else {
        return "You lose!";
    }
}

int main() {
    srand(time(0)); 
    int pscore = 0, streak = 0, ultstreak = 0;
    int cscore = 0;
    string choice, answer;
    cout << "Lets play some Rock, Paper, Sissors!\n";
    while(true){
        cout << "Please enter either Rock, Paper, or Scissors: ";
        cin >> choice;
    
    
        choice[0] = toupper(choice[0]);
        for (int i = 1; i < choice.length(); i++) {
            choice[i] = tolower(choice[i]);
        }
    while(!(choice == "Rock" || choice == "Paper" || choice == "Scissors")){
        cout << "Please enter either Rock, Paper, or Scissors: ";
        cin >> choice;
    
    
        choice[0] = toupper(choice[0]);
        for (int i = 1; i < choice.length(); i++) {
            choice[i] = tolower(choice[i]);
        }
    }
    
    string comp_choice = make_choice();
    cout << "The system chooses: " << comp_choice << endl;

    
    string result = winner(choice, comp_choice);
    cout << result << endl;
    if(result=="You win!"){
        pscore++;
        streak++;
        if(streak > ultstreak){
            ultstreak = streak;
        }
    }else {
        cscore++;
        streak = 0;
        
    }
    cout << "System score: " << cscore;
    cout << "\nPlayer score: " << pscore;
    cout << "\nWinning streak: " << streak;
    cout << "\nHighest Winning streak: " << ultstreak;
    cout << "\nplay again?(YES or NO): ";
    cin >> answer;
    answer=toupper(answer[0]);
    while(!(answer=="Y" || answer=="N")){
    cout << "play again?(YES or NO): ";
    cin >> answer;
    answer=toupper(answer[0]);
    }
    if(answer == "N"){
        exit(0);
    }
}
    return 0;
}
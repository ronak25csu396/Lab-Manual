#include<iostream>
using namespace std;


int main(){

    double score1, score2, score3, winner;
    char team;

    cout << "Enter score 1: ";
    cin >> score1;

    cout << "Enter score 2: ";
    cin >> score2;

    cout << "Enter score 3: ";
    cin >> score3;

    if(score1 > score2 && score1 > score3){
        winner = score1;
        team = 'A';
    }
    
    else if(score2 > score1 && score2 > score3){
        winner = score2;
        team = 'B';
    }

    else{
        winner = score3;
        team = 'C';
    }

    cout << "The winner is team " << team << " with a outstanding score of " << winner << endl;
    return 0;
}
 #include <iostream>
 #include <cstdlib>
 #include <ctime>

 using namespace std;
 
 int main() {
srand(time(0));

int secret = rand() % 100 + 1;
int guess, tries =0;
 
    cout<<"Guess my number (1-100):";
 do {
    tries++;
    cin >> guess;

    if (guess < secret) cout <<
    "Too low! try again: ";
    else if (guess > secret) cout
    <<" Too high! Try again:";
    else cout << "correct! you got it in" <<tries<< " tries!";
 
 } while (guess != secret);

 return 0;
 }
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = rand() % 50 + 1;   // 1 to 50
    int guess, lives = 5;

    cout << "🧠✨ WELCOME TO THE MIND READER GAME ✨🧠\n";
    cout << "--------------------------------------\n";
    cout << "🤖 I have locked a number in my mind (1 to 50)\n";
    cout << "❤️ You have only 5 chances to read my mind!\n\n";

    while (lives > 0) {
        cout << "🔮 Enter your guess: ";
        cin >> guess;

        if (guess == secret) {
            cout << "\n🎉🎯 BOOM! Mind matched!\n";
            cout << "🏆 You cracked the secret number: " << secret << endl;
            return 0;
        }
        else if (guess < secret) {
            lives--;
            cout << "📉 Too LOW! My mind is thinking higher...\n";
        }
        else {
            lives--;
            cout << "📈 Too HIGH! My mind is thinking lower...\n";
        }

        cout << "❤️ Lives left: " << lives << "\n\n";
    }

    cout << "💥 GAME OVER!\n";
    cout << "🧠 My secret number was: " << secret << endl;
    cout << "😎 Train your mind and try again!\n";

    return 0;
}
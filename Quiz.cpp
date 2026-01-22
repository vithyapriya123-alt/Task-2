#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char ans;

    cout << "🧠✨ WELCOME TO BRAIN QUEST ✨🧠\n";
    cout << "--------------------------------\n";
    cout << "🎯 Rule: Answer honestly. Your brain is being tested!\n\n";

    // Question 1
    cout << "🧩 LEVEL 1\n";
    cout << "Q1: What is the capital of India?\n";
    cout << "a) Mumbai  b) Delhi  c) Chennai\n";
    cout << "Your answer: ";
    cin >> ans;

    if (ans == 'b' || ans == 'B') {
        cout << "✅ Correct! Brain activated ⚡\n\n";
        score++;
    } else {
        cout << "❌ Wrong! Brain warming up 😅\n\n";
    }

    // Question 2
    cout << "🧩 LEVEL 2\n";
    cout << "Q2: Which language is used for Android apps?\n";
    cout << "a) Java  b) C  c) HTML\n";
    cout << "Your answer: ";
    cin >> ans;

    if (ans == 'a' || ans == 'A') {
        cout << "✅ Correct! Logic upgraded 🚀\n\n";
        score++;
    } else {
        cout << "❌ Wrong! Logic still loading ⏳\n\n";
    }

    // Question 3
    cout << "🧩 FINAL LEVEL\n";
    cout << "Q3: Who is the father of Computer?\n";
    cout << "a) Newton  b) Charles Babbage  c) Einstein\n";
    cout << "Your answer: ";
    cin >> ans;

    if (ans == 'b' || ans == 'B') {
        cout << "✅ Correct! Brain unlocked 🧠🔓\n\n";
        score++;
    } else {
        cout << "❌ Wrong! Almost there 😬\n\n";
    }

    // Result Section
    cout << "🏁 QUIZ COMPLETED!\n";
    cout << "------------------\n";
    cout << "📊 Your Score: " << score << " / 3\n";

    if (score == 3)
        cout << "🏆 LEGEND LEVEL! Your brain is on fire 🔥🧠\n";
    else if (score == 2)
        cout << "🌟 SMART THINKER! One step to legend 😎\n";
    else
        cout << "💪 PRACTICE MODE ON! Brain needs training 📘\n";

    return 0;
}
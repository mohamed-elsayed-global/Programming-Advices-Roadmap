// Lesson #23 - 💻 5. Self-Practice Lab: Combining Small Homework-Free Lessons (19 – 23)

#include <iostream>
using namespace std;

int main()
{
    // Lesson #19: Using appropriate data types & modifiers for non-negative small numbers
    unsigned short Score = 100;
    unsigned short Bonus = 20;

    cout << "Memory used by Score (unsigned short): " << sizeof(Score) << " bytes\n";
    cout << "Initial Score = " << Score << "\n\n";

    // Lesson #21: Standalone Increment & Decrement (same effect whether prefix or postfix)
    Score++; // Score becomes 101
    --Bonus; // Bonus becomes 19
    cout << "After standalone ++ and -- : Score = " << Score << ", Bonus = " << Bonus << "\n\n";

    // Lesson #22: Postfix vs. Prefix during assignment
    unsigned short SnapshotPostfix = Score++; // SnapshotPostfix gets 101, then Score becomes 102
    unsigned short SnapshotPrefix = ++Score;  // Score becomes 103 first, then SnapshotPrefix gets 103
    cout << "Postfix Snapshot = " << SnapshotPostfix << " | Prefix Snapshot = " << SnapshotPrefix << "\n";
    cout << "Current Score = " << Score << "\n\n";

    // Lesson #23: Compound Assignment Operators (continuously mutating Score)
    Score += Bonus; // 103 + 19 = 122
    cout << "After Score += Bonus : " << Score << endl;

    Score -= 22;    // 122 - 22 = 100
    cout << "After Score -= 22    : " << Score << endl;

    Score *= 3;     // 100 * 3  = 300
    cout << "After Score *= 3     : " << Score << endl;

    Score /= 4;     // 300 / 4  = 75
    cout << "After Score /= 4     : " << Score << endl;

    Score %= 10;    // 75 % 10  = 5
    cout << "After Score %= 10    : " << Score << endl;

    return 0;
}

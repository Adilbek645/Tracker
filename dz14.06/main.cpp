#include <iostream>
#include <vector>
#include <string>

using namespace std;

class ScoreTracker {
private:
    int score;
    vector<string> history;

public:
    ScoreTracker() : score(0) {}

    void addPoints(int amount, const string& reason) {
        score += amount;
        history.push_back("Добавлено " + to_string(amount) + " очков. " + reason);
    }

    void subtractPoints(int amount, const string& reason) {
        if (amount > score) {
            history.push_back("Недостаточно очков для действия. " + reason);
        } else {
            score -= amount;
            history.push_back("Снято " + to_string(amount) + " очков. " + reason);
        }
    }

    void printScore() const {
        cout << "Текущий счёт: " << score << endl;
    }

    void printHistory() const {
        cout << "История действий:" << endl;
        for (const string& entry : history) {
            cout << entry << endl;
        }
    }
};

int main() {
    ScoreTracker tracker;

    tracker.addPoints(10, "Победа в раунде");

    tracker.printScore();
    tracker.printHistory();

    return 0;
}


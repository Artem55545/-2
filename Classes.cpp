#include <iostream>
#include <limits>
#include <string>

using namespace std;

// базовый класс герой игры
class Hero {
private:
    string name;
    int hits; // число попаданий

public:
  Hero(string heroName, int heroHits) {
    name = heroName;
    hits = heroHits;
  }

  string getName() {
    return name;
  }

  int getHits() {
    return hits;
  }

  // засчитать попадание, увеличивает число на один
  void registerHit() {
    hits = hits + 1;
  }

  virtual string describe() {
    return name + ", hits: " + to_string(hits);
  }

  virtual ~Hero() = default;
};

// наследник лучник, добавляется тип лука
class Archer : public Hero {
private:
  string bowType;

public:
  Archer(string name, int hits, string bow) : Hero(name, hits) {
    bowType = bow;
  }

  string getBowType() {
    return bowType;
  }

  string describe() override {
    return "Archer " + getName() + ", hits: " + to_string(getHits()) + ", bow type: " + bowType;
  }
};

// вывод карточки через ссылку на базовый класс
void printCard(Hero& hero) {
  cout << hero.describe() << endl;
}

int main() {
  string firstName;
  int firstHits;
  string firstBow;
  string secondName;
  int secondHits;
  string secondBow;

  cout << "Enter the first hero name:" << endl;
  getline(cin, firstName);
  cout << "Enter hits count (0 to 1000):" << endl;
  cin >> firstHits;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  cout << "Enter bow type:" << endl;
  getline(cin, firstBow);

  cout << "Enter the second hero name:" << endl;
  getline(cin, secondName);
  cout << "Enter hits count (0 to 1000):" << endl;
  cin >> secondHits;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  cout << "Enter bow type:" << endl;
  getline(cin, secondBow);

  Archer first(firstName, firstHits, firstBow);
  Archer second(secondName, secondHits, secondBow);

  first.registerHit(); // засчитываю попадание только первому

  cout << "Bow types: " << first.getBowType() << ", " << second.getBowType() << endl;

  printCard(first);
  printCard(second);

    return 0;
}

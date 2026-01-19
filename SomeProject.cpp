#include <iostream>
#include <vector>
#include<string>
using namespace std;
class characters {
protected:
    int hp;
    string name;
    int damage;
public:
    characters(int HP, string name, int damage) : hp(HP), name(name), damage(damage) {};
    bool isalive(int hp) {
        if (hp <= 0) {
            return 0;
        }
        else {
            return 1;
        }
    }
    int gethp() {
        return hp;
    }
    int getdamage() {
        return damage;
    }
    string getname() {
        return name;
    }
    int takedamage(int damage) {
        int newhp = hp - damage;
        return newhp;

    }
    int powerup(int damage) {
        int newdamage = damage + 5;
    }
    int hpup() {
        hp = hp + 10;
        return hp;
    }
};
class wizard : public characters {
public:
    wizard() : characters(50, "wizard", 9) {};

    void attack(characters enemy) {
        enemy.takedamage(damage * 2);
        hp = hp - 7;

    }
};
class warrior :public characters {
    warrior() : characters(75, "warrior", 19) {};

    void attack(characters enemy) {
        enemy.takedamage(damage);
    }
};
class slime : characters {
public:
    slime() : characters(20, "slime", 3) {};

    void attack(characters enemy) {
        enemy.takedamage(damage);
    }
};
class ork :public characters {
    ork() : characters(37, "ork", 13) {};

    void attack(characters enemy) {
        enemy.takedamage(damage);
    }
};
class dragon :public characters {
    dragon() : characters(120, "dragon", 23) {};
    void attack(characters enemy) {
        enemy.takedamage(damage);
    }
};

template <typename Hero, typename Enemy>
void fight(Hero& hero, Enemy& enemy) {

}
int main() {
    int a;
    slime Enemy1;
    if (a == 1) {
        wizard A;
        fight(A, Enemy1)
    }
    else {
        warrior B;
        fight(B, Enemy1)
    }

}
#include <iostream>
#include <string>

using namespace std;

class Character
{
public:
    Character(){}
    ~Character(){}
public:
    string name_ = {};
};

class Enemy : public Character 
{
    Enemy(){}
    ~Enemy(){}
    virtual void carry();
};

void Enemy::carry()
{
    cout << "敵" << endl;
}

int main()
{
    Character* character = new Character;
    character->name_ = "村人";

    delete character;
}

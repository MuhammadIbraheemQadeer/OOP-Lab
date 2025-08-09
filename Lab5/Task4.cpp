#include <iostream>
using namespace std;

class Character
{
protected:
    int health;

public:
    Character(int health)
    {
        this->health = health;
    }
    
    int getHealth(){
    	return health;
	}
};

class Attacker
{
public:
    virtual void attack() = 0;
};

class Defender
{
public:
    virtual void defend() = 0;
};

class magicUser
{
public:
    virtual void castSpell() = 0;
};

class Paladin : public Character, public Attacker, public Defender, public magicUser
{
public:
    Paladin(int health) : Character(health) {}
    void attack() override
    {
        cout << "Paladin attacks the opponent.\n";
    }

    void defend() override
    {
        cout << "Paladin blocked the opponent's attack.\n";
    }

    void castSpell() override
    {
        cout << "Paladin casts a spell.\n";
    }
};

int main()
{
    Paladin p(84);
    p.attack();
    p.defend();
    p.castSpell();
    cout << "Health: " << p.getHealth() << endl;
    
    return 0;
}

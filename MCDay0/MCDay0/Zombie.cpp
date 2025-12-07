#include <iostream>
#include <vector>

#include "Zombie.h"

using namespace std;

int Zombie::ZombieCount = 0;
Stats Zombie::ZombieStats = {
	{100, 100, 1, 1},
	{0, 10, 20, 0},
	{100, 100, 1, 1}
};
std::vector<Zombie*> Zombie::ZombieRegistry;

Zombie::Zombie()
	: Entity(ZombieStats)
{
	++ZombieCount;
	ZombieRegistry.push_back(this);
	cout << "Zombie has risen from the ground" << endl;
}
Zombie::~Zombie()
{
	--ZombieCount;
	ZombieRegistry.erase(
		std::remove(
			ZombieRegistry.begin(), ZombieRegistry.end(), this), ZombieRegistry.end()
	);
	cout << "Zombie dies" << endl;
}

Zombie* Zombie::SpawnZombie()
{
	return new Zombie();
}
void Zombie::SpawnHorde(int x) {
	for (int i = 0; i < x; i++) {
		Zombie::SpawnZombie();
	}
}

int Zombie::GetCount()
{
	return ZombieCount;
}
const std::vector<Zombie*>& Zombie::GetAllZombies()
{
	return ZombieRegistry;
}

void Zombie::Speak()
{
	cout << "Zombie goes grrrrr\n";
}

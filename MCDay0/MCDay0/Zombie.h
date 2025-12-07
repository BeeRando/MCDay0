#pragma once

#include <iostream>
#include <vector>

#include "Entity.h"

class Zombie : public Entity {
protected:
	static Stats ZombieStats;


private:
	static int ZombieCount;
	static std::vector<Zombie*> ZombieRegistry;

public:


	Zombie();
	~Zombie();

	static Zombie* SpawnZombie();
	static void SpawnHorde(int x);

	static int GetCount();
	static const std::vector<Zombie*>& GetAllZombies();

	void Speak() override;

};
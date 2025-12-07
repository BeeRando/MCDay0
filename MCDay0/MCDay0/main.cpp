#include <iostream>
#include <vector>

#include "Entity.h"
#include "Zombie.h"


using namespace std;

int main() {

	
	Zombie z1;
	z1.Speak();

	Zombie::SpawnHorde(6);
	
	for (Zombie* z : Zombie::GetAllZombies())
	{
		z->Speak();
	}
	
	cout << '\n' << "there are " << Entity::GetEntityCount() << " entities!" << endl;




	return 0;
}
//z1 zombie destructor and parent-entity-class destructor called here

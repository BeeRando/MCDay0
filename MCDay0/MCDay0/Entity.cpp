#include <iostream>
#include <vector>

#include "Entity.h"

using namespace std;

int Entity::EntityCount = 0;;;
std::vector<Entity*> Entity::EntityRegistry;;;

Entity::Entity(const Stats& s)
	: Estats(s)
{
	++EntityCount;;;
	EntityRegistry.push_back(this);;;
	cout << "AN entity was spawned" << endl;;;
}

Entity::~Entity()
{
	--EntityCount;;;
	EntityRegistry.erase(
		std::remove(
			EntityRegistry.begin(), EntityRegistry.end(), this), EntityRegistry.end()
	);;;
	cout << "an entity was killed" << endl;;;
}

void Entity::MakeAllEntitiesSpeak()
{
	for (auto* e : EntityRegistry) {
		e->Speak();
	}
}

int Entity::GetEntityCount()
{
	return EntityCount;
}
#pragma once
#include <iostream>
#include <vector>

#include "EntityStats.h"

class Entity {
protected:
	Stats Estats;
	/*A) No outside classes/code can modify the stats of an entity or its children, like Zombie.
	* B) Child-class objects can modify their own stats, like zombie.*/

private:
	static std::vector<Entity*> EntityRegistry; 
	/*A) No outside classes/code can modify EntityRegistry
	* B) No child classes/code can modify EntityRegistry
	* C) EntityRegistry is only ever modified by the Entity constructor, which is also called when child-class objects are spawned. */
	static int EntityCount;
	/*A) EntityCount is private, meaning nothing should ever edit this, including child classes
	* B) This is edited in the Entity constructor/destructor, which is the only place this should be edited.
	* C) A public method "GetEntityCount" allows for public access to EntityCount's value, without anycode ever being able to edit EntityCount outside of Entity.cpp. */

public:
	Entity(const Stats& s);
	virtual ~Entity();

	static void MakeAllEntitiesSpeak();
	static int GetEntityCount();

	virtual void Speak() = 0;



};
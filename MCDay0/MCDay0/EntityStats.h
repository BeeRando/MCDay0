#pragma once

struct HealthStats {
	double current, max, maxmax, regen, regenmax;
};

struct Armorstats {
	double slash, blunt, pierce, crit;
};

struct StaminaStats {
	double current, max, maxmax, regen, regenmax;
};

struct Stats {
	HealthStats health;
	Armorstats armor;
	StaminaStats stamina;
};
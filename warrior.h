#include "player.h"
#pragma once
class Warrior : public Player {
public:
	Warrior(string nickname) : Player(nickname) {
		job_name = "Warrior";
	}
	void attack();
};
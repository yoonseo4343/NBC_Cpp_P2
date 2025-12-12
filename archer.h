#pragma once
#include "player.h"
class Archer : public Player {
public:
	Archer(string nickname) : Player(nickname) {
		job_name = "Archer";
	}
	void attack();
};
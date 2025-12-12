#pragma once
#include "player.h"
class Magician : public Player {
public:
	Magician(string nickname) : Player(nickname) {
		job_name = "Magician";
	}
	void attack();
};
#pragma once
#include "player.h"
class Thief : public Player {
public:
	Thief(string nickname) : Player(nickname) {
		job_name = "Thief";
	}
	void attack();
};
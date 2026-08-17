#pragma once
#include "Object.h"

class LadderMaker : public Object {
public:
	LadderMaker(int x, int y);
	void UpdateSpeedX();	//‘¬‚³
	void UpdateSpeedY();	//‘¬‚³
	void MoveX(Map *M);		//X²ˆÚ“®
	void MoveY(Map *M);		//Y²ˆÚ“®
	void update(Map *M);	//XV

	void animation();
	void draw(Map *M);
};
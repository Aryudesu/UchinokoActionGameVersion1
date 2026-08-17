#pragma once
#include "Object.h"

//•à‚­“Gƒeƒ“ƒvƒŒ[ƒg
class WalkingEnemy : public Charactor {
public:
	WalkingEnemy(int x, int y);
	WalkingEnemy() {};
	virtual void animation() {};
	virtual void update(Map *M);
	virtual void UpdateSpeedX();
	virtual void MoveX(Map *M);
	void ColliSide2Obj(float x, float y);
	void ColliSide2ObjP(float x, float y);
	virtual void Treaded();
};

//’Êí”Å•à‚­“G
class WalkingEnemy1 : public WalkingEnemy{
public:
	WalkingEnemy1(int x, int y);
	void animation();
};

//ŠR‚É’¼–Ê‚·‚é‚Æˆø‚«•Ô‚·“G
class WalkingEnemy2 : public WalkingEnemy {
public:
	WalkingEnemy2(int x, int y);
	void animation();
	void MoveX(Map *M);
};

//’n–Ê‚©‚ço‚Ä‚­‚é“G
class CarrotMan : public WalkingEnemy {
public:
	CarrotMan(int x, int y);
	CarrotMan() {};
	void animation();
	void update(Map *M);
	void UpdateSpeedX();
	void Landing(Map *M);
};

//’n–Ê‚©‚ço‚Ä‚­‚é‹TiŠR‚©‚ç—‚¿‚éj
class BallSlime : public WalkingEnemy {
protected:
	int Mode;
	int DecTime;
	int BKTime;
	const int JumpTime = 5;
	const int FukkatsuTime = 7;
public:
	BallSlime(int x, int y);
	BallSlime() {};
	void update(Map *M);
	void animation();
	void UpdateSpeedX();
	void ColliSide2Obj(float x, float y);
	void ColliSide2ObjP(float x, float y);
	void Treaded();
	void BlockKilled(Map *M);

	void HitBlock(Map *M);
	void HitBlockL(Map *M);
	void HitBlockR(Map *M);
};

class BallSlime2 : public BallSlime {
public:
	BallSlime2(int x, int y);
	BallSlime2() {};
	void MoveX(Map *M);
};
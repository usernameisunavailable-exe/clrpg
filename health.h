#include <algorithm>

int hp = 20;
int maxHp = 20;

int getCurrentHp() { return hp; };

int getMaxHp() { return maxHp; }

bool setMaxHp(int value) {
  maxHp = value;
  return 0;
}

bool takeDamage(int damage) {
  if ((hp - damage) < 0) {
    hp -= damage;
    return 0;
  } else {
    return 1;
  }
};

bool heal(int amount) {
  if ((amount + hp) > maxHp) {
    hp = maxHp;
  } else {
    hp += amount;
  }
}

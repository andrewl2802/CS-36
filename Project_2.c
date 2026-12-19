#include <stdio.h>

// Mage Creation----
int mageInitHealth();
int mageInitMana();
int mageInitSpellPower();
int mageInitDefense();
// Mage Actions
int mageSpellDamage(int, int);
int mageManaAfterCast(int);
int mageHealthAfterDamage(int, int, int);

// Warrior Creation----
int warriorInitHealth();
int warriorInitAttack();
int warriorInitDefense();
// Warrior Actions
int warriorHealthAfterDamage(int, int, int);

void displayStats(char [], char[], int, int, int);

int main(void) {

  // Mage Creation-----------------------
  char mageName[20];
  printf("Enter mage's name: ");
  int temp = scanf(" %s", mageName);
  
  int mHealth = mageInitHealth();
  int mMana = mageInitMana();
  int mSpellPower = mageInitSpellPower();
  int mDefense = mageInitDefense();

  // Warrior Creation--------------------
  char warriorName[20];
  printf("\nEnter warrior's name: ");
  int temp2 = scanf(" %s", warriorName);
  
  int wHealth = warriorInitHealth();
  int wAttack = warriorInitAttack();
  int wDefense = warriorInitDefense();

  printf("\nCharacter Stats:\n\n");
  displayStats(mageName, warriorName, mHealth, wHealth, mMana);

  // While loop starts here---
  int round = 1;

  while (mHealth >= 10 && wHealth >= 10) {
    printf("\n----------------------------------\n");
    printf("\n-------- Battle - Round %i --------\n", round);
    printf("\n----------------------------------\n");

    // Mage attacks first ---
    printf("----- Mage Attacks -----\n\n");

    int oldMana = mMana;
    int oldWHealth = wHealth;
    
    int damage = mageSpellDamage(mMana, mSpellPower);
    if (damage != 0) {
      mMana = mageManaAfterCast(mMana);
    }
    
    printf("Mage casts spell for %i damage (Mana %i -> %i)\n", damage, oldMana, mMana);
    printf("Warrior defends for %i\n", wDefense);

    wHealth = warriorHealthAfterDamage(wHealth, wDefense, damage);
    printf("Warrior's health %i -> %i\n\n", oldWHealth, wHealth);

    // Warrior attacks only if still alive
    if (wHealth >= 10) {

      printf("----- Warrior Attacks -----\n\n");

      int oldMHealth = mHealth;

      printf("Warrior attacks for %i\n", wAttack);
      printf("Mage defends for %i\n", mDefense);

      mHealth = mageHealthAfterDamage(mHealth, mDefense, wAttack);

      printf("Mage's health %i -> %i\n\n", oldMHealth, mHealth);
    }
    
    printf("------------------------------\n");
    printf("-------- End - Round %i --------\n", round);
    printf("------------------------------\n\n");

    printf("After Round %i Stats:\n\n", round);
    displayStats(mageName, warriorName, mHealth, wHealth, mMana);

    round++;
  }

  // Result------------------------------
  if (mHealth < 10 && wHealth < 10) {
    printf("\nBoth fighters resign!\n");
  }
  else if (mHealth < 10) {
    printf("\nMage resigns! Warrior wins!\n");
  }
  else if (wHealth < 10) {
    printf("\nWarrior resigns! Mage wins!\n");
  }

  return 0;
} // end of main()

// Mage Creation--------------------------------
int mageInitHealth() {
  printf("Enter mage's health: ");
  int h = 0;
  int temp = scanf(" %i", &h);
  return h;
}
int mageInitMana() {
  printf("Enter mage's mana: ");
  int m = 0;
  int temp = scanf(" %i", &m);
  return m;
}
int mageInitSpellPower() {
  printf("Enter mage's spell power: ");
  int sp = 0;
  int temp = scanf(" %i", &sp);
  return sp;
}
int mageInitDefense() {
  printf("Enter mage's defense: ");
  int d = 0;
  int temp = scanf(" %i", &d);
  return d;
}
// Mage Actions------------------------------------
int mageSpellDamage(int mM, int mSP) {
  if (mM >= 10) {
    return mSP;
  }
  else {
    printf("Not enough mana to cast spell.\n");
    return 0;
  }
}
int mageManaAfterCast(int mM) {
  if (mM < 10) {
    printf("Check code ... error here");
    return 0;
  }
  else {
    return mM - 10;
  }
}
int mageHealthAfterDamage(int mH, int mD, int dmg) {
  dmg = dmg - mD; //could also write as "dmd -= mD"
  if (dmg < 0){
    dmg = 0;
  }
  mH = mH - dmg;
  if (mH < 0 ){
    mH = 0;
  }
    return mH;
}
// Warrior Creation--------------------------------
int warriorInitHealth() {
  printf("Enter warrior's health: ");
  int h = 0;
  int temp = scanf(" %i", &h);
  return h;
}
int warriorInitAttack() {
  printf("Enter warrior's attack: ");
  int a = 0;
  int temp = scanf(" %i", &a);
  return a;
}
int warriorInitDefense() {
  printf("Enter warrior's defense: ");
  int d = 0;
  int temp = scanf(" %i", &d);
  return d;
}
// Warrior Actions
int warriorHealthAfterDamage(int wH, int wD, int dmg) {
  dmg = dmg - wD;
  if (dmg < 0){
    dmg = 0;
  }
  wH = wH - dmg;
  if (wH < 0 ){
    wH = 0;
  }
    return wH;
}


// Display Stats
void displayStats(char mN[], char wN[], int mH, int wH, int mM) {
  puts("======== Character Stats =========");
  printf("Mage: %s\n", mN);
  printf("   Health - : %i\n", mH);
  printf("     Mana - : %i\n\n", mM);

  printf("Warrior: %s\n", wN);
  printf("   Health - : %i\n", wH);
  puts("==================================");
}

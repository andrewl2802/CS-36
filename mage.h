#ifndef MAGE_H
#define MAGE_H

#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>

typedef struct mage {
    char mageName[20];
    int mHealth;
    int mMana;
    int mSpellPower;
    int mDefense;
} Mage;

// Function Prototypes
void mageInit(Mage* magePtr);
int mageCastSpell(Mage* magePtr);
void mageTakesDamage(Mage* magePtr, int damage);
void mageCastHeal(Mage* mage);

// Mage Creation
void mageInit(Mage* magePtr) {
    printf("Enter the mage's name: ");
    scanf("%19s", magePtr->mageName);

    printf("Enter mage's initial health: ");
    scanf("%d", &magePtr->mHealth);

    printf("Enter mage's initial mana: ");
    scanf("%d", &magePtr->mMana);

    printf("Enter mage's initial spell power: ");
    scanf("%d", &magePtr->mSpellPower);

    printf("Enter mage's initial defense: ");
    scanf("%d", &magePtr->mDefense);
}

// Mage Actions
int mageCastSpell(Mage* magePtr) {
    if (magePtr->mMana >= 10) {
        magePtr->mMana = magePtr->mMana - 10;
        return magePtr->mSpellPower;
    }

    return 0;
}

// Mage Takes Damage
void mageTakesDamage(Mage* magePtr, int damage) {
    damage = damage - magePtr->mDefense;

    if (damage < 0) {
        damage = 0;
    }

    magePtr->mHealth = magePtr->mHealth - damage;

    if (magePtr->mHealth < 0) {
        magePtr->mHealth = 0;
    }
}

// Mage Healing Spell
void mageCastHeal(Mage* mage) {
    if (mage->mMana < 10) {
        printf("Not enough mana for Healing Spell\n");
        return;
    }

    int chance;

    if (mage->mHealth < 40 && mage->mMana >= 80) {
        chance = 16;
    }
    else if (mage->mHealth < 60 && mage->mMana >= 50 && mage->mMana <= 79) {
        chance = 12;
    }
    else if (mage->mHealth < 80 && mage->mMana >= 10 && mage->mMana <= 49) {
        chance = 8;
    }
    else {
        chance = 4;
    }

    int roll = rand() % 20 + 1;

    if (chance >= roll) {
        mage->mHealth = mage->mHealth + 10;
        mage->mMana = mage->mMana + 5;
        printf("Healing Spell Successful! +10 health and +5 mana\n");
    }
    else {
        printf("Healing Spell Failed\n");
    }
}

#endif
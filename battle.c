#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mage.h"
#include "warrior.h"

// Display Stats
void displayStats(Mage* magePtr, Warrior* warriorPtr);

// Attack Functions
void mageAttack(Mage* magePtr, Warrior* warriorPtr);
void warriorAttack(Warrior* warriorPtr, Mage* magePtr);

int main(void) {
    Mage mage1;
    Warrior warrior1;
    int round = 1;

    srand(time(NULL));

    mageInit(&mage1);
    warriorInit(&warrior1);

    printf("\nCharacter Stats:\n\n");
    displayStats(&mage1, &warrior1);

    while (mage1.mHealth >= 10 && warrior1.wHealth >= 10) {
        printf("\n------------------------------\n");
        printf("------ Battle - Round %d ------\n", round);
        printf("------------------------------\n\n");

        if (mage1.mHealth <= warrior1.wHealth) {
            mageAttack(&mage1, &warrior1);

            if (warrior1.wHealth >= 10) {
                warriorAttack(&warrior1, &mage1);
            }
        }
        else {
            warriorAttack(&warrior1, &mage1);

            if (mage1.mHealth >= 10) {
                mageAttack(&mage1, &warrior1);
            }
        }

        printf("------------------------------\n");
        printf("-------- End - Round %d --------\n", round);
        printf("------------------------------\n\n");

        printf("After Round %d stats:\n\n", round);
        displayStats(&mage1, &warrior1);

        round++;
    }

    if (mage1.mHealth < 10 && warrior1.wHealth < 10) {
        printf("\nBoth fighters resign!\n");
    }
    else if (mage1.mHealth < 10) {
        printf("\nMage resigns! Warrior wins!\n");
    }
    else {
        printf("\nWarrior resigns! Mage wins!\n");
    }

    return 0;
}

// Mage Attack
void mageAttack(Mage* magePtr, Warrior* warriorPtr) {
    int oldMana;
    int oldWHealth;
    int mageDamage;
    int dodgeValue;
    int roll;

    printf("------ Mage Attacks ------\n\n");

    oldMana = magePtr->mMana;
    oldWHealth = warriorPtr->wHealth;

    mageDamage = mageCastSpell(magePtr);

    printf("Mage casts spell for %d damage (Mana %d -> %d)\n",
           mageDamage, oldMana, magePtr->mMana);

    dodgeValue = warriorDodge(warriorPtr);
    roll = rand() % 20 + 1;

    printf("Warrior dodge value: %d\n", dodgeValue);
    printf("Dodge roll: %d\n", roll);

    if (roll <= dodgeValue) {
        printf("The warrior dodges the spell!\n\n");
    }
    else {
        printf("Warrior defends for %d\n", warriorPtr->wDefense);

        warriorTakesDamage(warriorPtr, mageDamage);

        printf("Warrior's health %d -> %d\n\n",
               oldWHealth, warriorPtr->wHealth);
    }
}

// Warrior Attack
void warriorAttack(Warrior* warriorPtr, Mage* magePtr) {
    int oldMHealth;

    printf("------ Warrior Attacks ------\n\n");

    oldMHealth = magePtr->mHealth;

    printf("Warrior attacks for %d\n", warriorPtr->wAttack);
    printf("Mage defends for %d\n", magePtr->mDefense);

    mageTakesDamage(magePtr, warriorPtr->wAttack);

    printf("Mage's health %d -> %d\n",
           oldMHealth, magePtr->mHealth);

    if (oldMHealth > magePtr->mHealth) {
        mageCastHeal(magePtr);
    }

    printf("\n");
}

// Display Stats
void displayStats(Mage* magePtr, Warrior* warriorPtr) {
    printf("=== Character Stats ===\n");

    printf("Mage: %s\n", magePtr->mageName);
    printf("   Health: %d\n", magePtr->mHealth);
    printf("   Mana: %d\n", magePtr->mMana);
    printf("   Spell Power: %d\n", magePtr->mSpellPower);
    printf("   Defense: %d\n\n", magePtr->mDefense);

    printf("Warrior: %s\n", warriorPtr->warriorName);
    printf("   Health: %d\n", warriorPtr->wHealth);
    printf("   Attack: %d\n", warriorPtr->wAttack);
    printf("   Defense: %d\n", warriorPtr->wDefense);
    printf("   Speed: %d\n", warriorPtr->wSpeed);

    printf("=======================\n");
}
#include <stdio.h>

typedef struct mage {
    char mageName[20];
    int mHealth;
    int mMana;
    int mSpellPower;
    int mDefense;
} Mage;

typedef struct warrior {
    char warriorName[20];
    int wHealth;
    int wAttack;
    int wDefense;
} Warrior;

// Mage Creation
void mageInit(Mage* magePtr);

// Mage Actions
int mageCastSpell(Mage* magePtr);

// Mage Takes Damage
void mageTakesDamage(Mage* magePtr, int damage);

// Warrior Creation
void warriorInit(Warrior* warriorPtr);

// Warrior Takes Damage
void warriorTakesDamage(Warrior* warriorPtr, int damage);

// Display Stats
void displayStats(Mage* magePtr, Warrior* warriorPtr);

int main(void) {
    Mage mage1;
    Warrior warrior1;
    int round = 1;
    int oldMana;
    int oldWHealth;
    int oldMHealth;
    int mageDamage;

    // Character creation
    mageInit(&mage1);
    warriorInit(&warrior1);

    printf("\nCharacter Stats:\n\n");
    displayStats(&mage1, &warrior1);

    // Battle loop
    while (mage1.mHealth >= 10 && warrior1.wHealth >= 10) {
        printf("\n------------------------------\n");
        printf("------ Battle - Round %d ------\n", round);
        printf("------------------------------\n\n");

        // Mage attacks first
        printf("------ Mage Attacks ------\n\n");
        oldMana = mage1.mMana;
        oldWHealth = warrior1.wHealth;

        mageDamage = mageCastSpell(&mage1);

        printf("Mage casts spell for %d damage (Mana %d -> %d)\n",
               mageDamage, oldMana, mage1.mMana);
        printf("Warrior defends for %d\n", warrior1.wDefense);

        warriorTakesDamage(&warrior1, mageDamage);

        printf("Warrior's health %d -> %d\n\n", oldWHealth, warrior1.wHealth);

        // Warrior attacks only if still able to fight
        if (warrior1.wHealth >= 10) {
            printf("------ Warrior Attacks ------\n\n");

            oldMHealth = mage1.mHealth;

            printf("Warrior attacks for %d\n", warrior1.wAttack);
            printf("Mage defends for %d\n", mage1.mDefense);

            mageTakesDamage(&mage1, warrior1.wAttack);

            printf("Mage's health %d -> %d\n\n", oldMHealth, mage1.mHealth);
        }

        printf("------------------------------\n");
        printf("-------- End - Round %d --------\n", round);
        printf("------------------------------\n\n");

        printf("After Round %d stats:\n\n", round);
        displayStats(&mage1, &warrior1);

        round++;
    }

    // Final result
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

// Warrior Creation
void warriorInit(Warrior* warriorPtr) {
    printf("Enter the warrior's name: ");
    scanf("%19s", warriorPtr->warriorName);

    printf("Enter warrior's initial health: ");
    scanf("%d", &warriorPtr->wHealth);

    printf("Enter warrior's initial attack: ");
    scanf("%d", &warriorPtr->wAttack);

    printf("Enter warrior's initial defense: ");
    scanf("%d", &warriorPtr->wDefense);
}

// Warrior Takes Damage
void warriorTakesDamage(Warrior* warriorPtr, int damage) {
    damage = damage - warriorPtr->wDefense;

    if (damage < 0) {
        damage = 0;
    }

    warriorPtr->wHealth = warriorPtr->wHealth - damage;

    if (warriorPtr->wHealth < 0) {
        warriorPtr->wHealth = 0;
    }
}

// Display Stats
void displayStats(Mage* magePtr, Warrior* warriorPtr) {
    printf("=== Character Stats ===\n");
    printf("Mage: %s\n", magePtr->mageName);
    printf("   Health: %d\n", magePtr->mHealth);
    printf("   Mana:   %d\n\n", magePtr->mMana);

    printf("Warrior: %s\n", warriorPtr->warriorName);
    printf("   Health: %d\n", warriorPtr->wHealth);
    printf("=======================\n");
}
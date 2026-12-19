#ifndef WARRIOR_H
#define WARRIOR_H

#include <stdio.h>
#include <string.h>

typedef struct warrior {
    char warriorName[20];
    int wHealth;
    int wAttack;
    int wDefense;
    int wSpeed;
} Warrior;

// Function Prototypes
void warriorInit(Warrior* warriorPtr);
void warriorTakesDamage(Warrior* warriorPtr, int damage);
int warriorDodge(Warrior* warrior);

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

    printf("Enter warrior's initial speed: ");
    scanf("%d", &warriorPtr->wSpeed);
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

// Warrior Dodge
int warriorDodge(Warrior* warrior) {
    if (warrior->wHealth >= 90 && warrior->wSpeed > 16) {
        warrior->wSpeed = warrior->wSpeed - 4;
        return 8;
    }

    if (warrior->wHealth >= 80 && warrior->wSpeed >= 12 && warrior->wSpeed <= 16) {
        warrior->wSpeed = warrior->wSpeed - 3;
        return 6;
    }

    if (warrior->wHealth >= 60 && warrior->wSpeed >= 8 && warrior->wSpeed <= 11) {
        warrior->wSpeed = warrior->wSpeed - 2;
        return 4;
    }

    warrior->wSpeed = warrior->wSpeed - 1;

    if (warrior->wSpeed < 0) {
        warrior->wSpeed = 0;
    }

    return 2;
}

#endif
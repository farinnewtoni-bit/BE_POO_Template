/*********************************************************************
 * @file  Capteur_Bruit.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'Capteur_Bruit
 *********************************************************************/

#include "Capteur_Bruit.h"
#include <Wire.h>
#include <Arduino.h>

Capteur_Bruit::Capteur_Bruit(int pin) : Capteur(pin)
{
  // Code
  ;
}

Capteur_Bruit::~Capteur_Bruit()
{
  // blablabla
  ;
}

void Capteur_Bruit::init(void)
{
  pinMode(m_pin, INPUT);
}

int Capteur_Bruit::lireValeur(void)
{
  m_Valeur = analogRead(m_pin);
  return m_Valeur;
}
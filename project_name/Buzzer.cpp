/*********************************************************************
 * @file  Buzzer.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'Buzzer
 *********************************************************************/

#include "Buzzer.h"
#include <Wire.h>
#include <Arduino.h>

Buzzer::Buzzer(int pin) : Actionneur(pin)
{
  // Code
  ;
}

Buzzer::~Buzzer()
{
  // blablabla
  ;
}

void Buzzer::init(void)
{
  pinMode(m_pin, OUTPUT);
}

void Buzzer::activer(void)
{
  digitalWrite(m_pin, HIGH);
}

void Buzzer::desactiver(void)
{
  digitalWrite(m_pin, LOW);
}
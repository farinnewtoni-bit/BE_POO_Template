/*********************************************************************
 * @file  Ecran_RGB.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'Ecran_RGB
 *********************************************************************/

#include "Ecran_RGB.h"
#include <Wire.h>
#include <string>
#include "rgb_lcd.h"

Ecran_RGB::Ecran_RGB(int pin): Actionneur(pin)
{
  // Code
  ; 
}
  
Ecran_RGB::~Ecran_RGB()
{
  // blablabla
  ;
}  

void Ecran_RGB::init(void)
{
  m_lcd.begin(16, 2);
  m_lcd.setRGB(255, 255, 255);
  m_lcd.print("Initialisation..");
}

void Ecran_RGB::setCouleur(uint8_t r, uint8_t g, uint8_t b)
{
  m_lcd.setRGB(r, g, b);
}


void Ecran_RGB::afficher(const char* texte)
{
  m_lcd.clear();
  m_lcd.setCursor(0, 0);
  m_lcd.print(texte);
}
/*********************************************************************
 * @file  Capteur.h
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier header de l'Capteur
 *********************************************************************/
#ifndef CAPTEUR_H_
#define CAPTEUR_H_

#include "Composant.h"

/**
  * @class Capteur
  * @brief Classe Capteur 
*/    
class Capteur : public Composant
{
  protected :
    int m_pin;

  public :   
    Capteur(int pin) : m_pin(pin) {}

};
#endif
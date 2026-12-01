/*********************************************************************
 * @file  Capteur_Bruit.h
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier header de l'Capteur_Bruit
 *********************************************************************/
#ifndef CAPTEUR_BRUIT_H_
#define CAPTEUR_BRUIT_H_

#include "Capteur.h"
#include <Arduino.h>

/**
  * @class Capteur_Bruit
  * @brief Classe Capteur_Bruit 
*/    
class Capteur_Bruit : public Capteur
{
  private:
    int m_Valeur;

  public :   

      /**
     * @fn Capteur_Bruit();
     * @brief Constructeur par defaut
    */    
    Capteur_Bruit(int pin = A0);
    /**
     * @fn Capteur_Bruit();
     * @brief Destructeur
    */    
    ~Capteur_Bruit();    
    /**
     * @fn void init(void)
     * @brief Fonction d'initialisation de l'application
    */
    void init(void);

    int lireValeur(void);


};
#endif
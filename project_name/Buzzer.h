/*********************************************************************
 * @file  Ecran_RGB.h
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier header de l'Ecran_RGB
 *********************************************************************/
#ifndef BUZZER_H_
#define BUZZER_H_

#include "Actionneur.h"
#include <Arduino.h>

/**
  * @class Buzzer
  * @brief Classe Buzzer 
*/    
class Buzzer : public Actionneur
{

  public :   

      /**
     * @fn Buzzer();
     * @brief Constructeur par defaut
    */    
    Buzzer(int pin = D5);
    /**
     * @fn Buzzer();
     * @brief Destructeur
    */    
    ~Buzzer();    
    /**
     * @fn void init(void)
     * @brief Fonction d'initialisation de l'application
    */
    void init(void);
  
    /**
     * @fn void activer(void)
     * @brief Fonction d'activation du buzzer
    */
    void activer(void);

    /**
     * @fn void desactiver(void)
     * @brief Fonction de desactivation du buzzer
    */
    void desactiver(void);


};
#endif
/*********************************************************************
 * @file  Ecran_RGB.h
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier header de l'Ecran_RGB
 *********************************************************************/
#ifndef ECRAN_RGB_H_
#define ECRAN_RGB_H_

#include "Actionneur.h"
#include "rgb_lcd.h"


/**
  * @class Ecran_RGB
  * @brief Classe Ecran_RGB 
*/    
class Ecran_RGB : public Actionneur
{
  private:
    rgb_lcd m_lcd;

  public :   

      /**
     * @fn Ecran_RGB();
     * @brief Constructeur par defaut
    */    
    Ecran_RGB(int pin = -1); //Pas de pin necessaire pour l'ecran rgb
    /**
     * @fn Ecran_RGB();
     * @brief Destructeur
    */    
    ~Ecran_RGB();    
    /**
     * @fn void init(void)
     * @brief Fonction d'initialisation de l'application
    */
    void init(void);

    void setCouleur(uint8_t r, uint8_t g, uint8_t b);

    void afficher(const char* texte);

};
#endif
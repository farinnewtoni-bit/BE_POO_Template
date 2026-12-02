/*********************************************************************
 * @file  Apllication.h
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier header de l'application
 *********************************************************************/
#ifndef APPLICATION_H_
#define APPLICATION_H_

#include <vector>
#include "Composant.h"
#include "Capteur_Bruit.h"
#include "Ecran_RGB.h"
#include "Buzzer.h"


/**
  * @class Application
  * @brief Classe Application 
*/    
class Application
{
  private:
    Capteur_Bruit m_bruit;
    Ecran_RGB m_ecran;
    Buzzer m_buzzer;
    std::vector<Composant*> m_composants;
    int m_seuilBruit;
    long dernier_temps = 0;
    long somme = 0;
    int compteur = 0;
    static const int TAILLE_MEDIANE = 5;
    int buffer_median[TAILLE_MEDIANE] = {0};
    int index_median = 0;
    int nb_echantillons_median = 0;


  public :
    /**
     * @fn Application();
     * @brief Constructeur par defaut
    */    
    Application();
    /**
     * @fn Application();
     * @brief Destructeur
    */    
    ~Application();    
    /**
     * @fn void init(void)
     * @brief Fonction d'initialisation de l'application
    */
    void init(void);
    /**
     * @fn void run(void)
     * @brief Fonction de lancement de l'application
    */
    void run(void);
};
#endif
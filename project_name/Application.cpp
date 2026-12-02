/*********************************************************************
 * @file  Apllication.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'application
 *********************************************************************/
#include "Application.h"

Application::Application()
{
  // Code
  ;
}

Application::~Application()
{
  // blablabla
  ;
}

void Application::init(void)
{
  // Code
  Serial.begin(115200);

  // ajout a la fin du vecteur composant
  m_composants.push_back(&m_bruit);
  m_composants.push_back(&m_ecran);
  m_composants.push_back(&m_buzzer);

  // init de tt les composants
  for (Composant *c : m_composants)
  {
    c->init();
  }
}

void Application::run(void)
{
  // Code
  int niveau = m_bruit.lireValeur();
  somme += niveau;
  compteur++;
  Serial.println(niveau);

  if (millis() - dernier_temps >= 1000)
  {
    float moyenne = (float)somme / compteur;
    if (moyenne > 400)
    {
      m_ecran.setCouleur(255, 0, 0);
      m_ecran.afficher("ALERTE BRUIT !");
      m_buzzer.activer();
    }
    else
    {
      m_ecran.setCouleur(0, 255, 0);
      m_ecran.afficher("OK");
      m_buzzer.desactiver();
    }
    somme = 0;
    compteur = 0;
    dernier_temps = millis();
  }
}

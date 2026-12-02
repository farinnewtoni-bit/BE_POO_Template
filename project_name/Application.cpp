/*********************************************************************
 * @file  Apllication.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'application
 *********************************************************************/
#include "Application.h"
#include <algorithm>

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
  int niveau = m_bruit.lireValeur();
  if (niveau > 15)
  {
    buffer_median[index_median] = niveau;
    index_median = (index_median + 1) % TAILLE_MEDIANE;
    if (nb_echantillons_median < TAILLE_MEDIANE)
    {
      nb_echantillons_median++;
    }

    int copie_triee[TAILLE_MEDIANE];
    for (int i = 0; i < nb_echantillons_median; i++)
    {
      copie_triee[i] = buffer_median[i];
    }
    std::sort(copie_triee, copie_triee + nb_echantillons_median);
    int niveau_propre = copie_triee[nb_echantillons_median / 2];

    somme += niveau_propre;
    compteur++;
  }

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
    Serial.println(moyenne);
    somme = 0;
    compteur = 0;
    dernier_temps = millis();
  }
}

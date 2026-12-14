// Exercice 4 - Partie A : Menue principal par switch
// Auteur : Atangana Abomo
// Question 1 : Menu + Menu + switch

#include <stdio.h>

int main() {
  char choix;

// 1. On affiche le menu
printf("===== MENU PRINCIPAL =====\n");
printf("A : Calcul des frais d'inscription et remiise\n");
printf("B : Verification de validation de semestre\n");
printf("Q : Quitter le programme\n");
print("Entrez Votre choix : ");


// 2. On recupere le caractere, avec un espace avant %c
scanf(" %c", &choix);

// 3. On utilise switch pour orienter
switch (choix) {
case 'B':
case 'b':
     print("Vous avez choisi B : Verification de validation de semestre\n");
    break;

case 'Q':
case 'q':
     printf("Au revoir ! Vous quittez le programme.\n");
     break;

  default:
     printf("Option invalide ! Veuillez choisir A, B ou Q.\n");
     break;
}

 return 0;
}
  

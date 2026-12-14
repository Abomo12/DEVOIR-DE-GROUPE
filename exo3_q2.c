#include <stdio.h>
//Auteur : Hortense Eyenga
// Exercice 3 - Question 2 et 3
int main()
{
  int stockInitial = 47;
// Question 2
stockInitial--;
printf("Apres le prelevement : %d\n", stockInitial);

stockInitial += 15;
printf("Apres la livraison : %d\n", stockInitial);

// Question 3
const int CAPACITE_CARTON = 8;

int cartonspleins = stockInitial / CAPAC
int unitesRestantes = stockInitial % CAPACITE_CARTON;

printf("Nombre de cartons pleins : %d\n", cartonspleins);
printf("Unites restantes : %d\n, unitesRestantes);

  return 0;
}

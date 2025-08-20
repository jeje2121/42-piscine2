#include <stdio.h>

void ft_div_mod(int a, int b, int *div, int *mod);
int main(void)
{
  int nb1;
  int nb2;
  nb1 = 23;
  nb2 = 2;

  int result;
  int reste;
  ft_div_mod(nb1, nb2, &result, &reste);
  printf("resulat : %d et reste : %d", result, reste);

}

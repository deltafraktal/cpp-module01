#include "Zombie.hpp"

int	main(void)
{
	int		N = -10;
	Zombie	*tab;

	tab = zombieHorde(N, "GAGA");

	if (tab == NULL)
		return (1);
	for (int i = 0; i < N; i++)
	{
		std::cout << i + 1 << " ";
		tab[i].announce();
	}
	delete[] tab;

	return (0);
}


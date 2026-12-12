#include "Zombie.hpp"

int	main(void)
{
	Zombie *heapZombie = newZombie("Heapy");

	Zombie jeCaptePas("KAPTEPA");
	jeCaptePas.announce();
	heapZombie->announce();
	randomChump("Stack");
	delete heapZombie;
	return (0);
}


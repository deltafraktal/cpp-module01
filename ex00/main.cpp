#include "Zombie.hpp"

int	main(void)
{
	//heap
	Zombie *heapZombie = newZombie("Heapy");
	heapZombie->announce();
	delete heapZombie;

	Zombie *anotherHeapZombie = new Zombie("Heapy");
	anotherHeapZombie->announce();
	delete anotherHeapZombie;

	//stack
	Zombie localZombie("Stacker");
	localZombie.announce();

	randomChump("Stacky");
	
	return (0);
}


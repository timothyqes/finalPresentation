#include "mercy.h"

#include <iostream>
#include <string>
#include <vector>

int main()
{

	Person person; 
	std::cout << "What is your name?" << std::endl; 
	std::getline(std::cin, person.name); 

	
	//Total forgiven and unforgiven sins:
	//int totalUnforgivenSins = unforgivenVenialSins + unforgivenMortalSins;
	//int totalSinsForgiven = forgivenVenialSinsList.size() + forgivenMortalSinsList.size();

	//To be in a state of grace, a person must have no unforgiven mortal sins:
	bool stateOfGrace = true;

	if (person.unforgivenMortalSinsCount >= 1)
	{
		stateOfGrace = false;
	}

	else
	{
		stateOfGrace = true;
	}

	//Most of the code lies on this line:
	while (person.forgivenMortalSinsList.size() != 9)
	{
		sacraments::sacramentOfBaptism(person);
	}
	//Prints the number of venial and mortal sins forgiven for every moment of absolution.
	//if (forgivenMortalSinsIndex == 9)
	//{
	//	std::cout << "Total forgiven venial sins: " << forgivenVenialSinsList.size() << std::endl;
	//	std::cout << "Total forgiven mortal sins: " << forgivenMortalSinsList.size() << std::endl;
	//	std::cout << nameOfPerson << "has been forgiven of " << totalSinsForgiven << " sins total " <<
	//		std::endl;
	//}
}
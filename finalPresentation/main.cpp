#include "mercy.h"

#include <iostream>
#include <string>
#include <vector>

int main()
{
	Person person;
	CountingSins countingSins;

	//Prompting and storing the name of the person:
	std::cout << "Enter the name of a person (yourself, or an imaginary person). " << std::endl;
	std::cout << "They will have the opportunity to be baptized, be forgiven by God in the Sacrament "
		<< " of Confession, and to receive Jesus in the Sacrament of Holy Communion. " << std::endl;
	std::cout << "These sacraments restore and strengthen relationship with God. "
		<< std::endl;
	std::getline(std::cin, person.name);

	//To be in a state of grace, a person must have no unforgiven mortal sins:
	if (person.unforgivenMortalSinsCount >= 1)
	{
		person.stateOfGrace = false;
	}

	else
	{
		person.stateOfGrace = true;
	}

	//Most of the code lies on this loop:
	while (person.forgivenMortalSinsList.size() != 9) //I.e., ten slots have not been filled yet.
	{
		sacraments::sacramentOfBaptism(person, countingSins);
	}
	//Prints the number of venial and mortal sins forgiven for every moment of absolution.
	if (person.forgivenMortalSinsList.size() == 9)
	{
		std::cout << "Total forgiven venial sins: " << person.forgivenVenialSinsList.size()
			<< std::endl;
		std::cout << "Total forgiven mortal sins: " << person.forgivenMortalSinsList.size()
			<< std::endl;
		int totalSinsForgiven = person.forgivenVenialSinsList.size()
			+ person.forgivenMortalSinsList.size();
		std::cout << person.name << "has been forgiven of " << totalSinsForgiven << " sins total " <<
			std::endl;
	}
}

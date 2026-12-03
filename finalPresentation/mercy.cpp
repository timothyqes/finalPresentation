#include "mercy.h"

#include <iostream>
#include <string>
#include <vector>

/* sacramentOfBaptism() asks and stores whether the person is baptized, and also prompts, stores, and
notifies of the person's forgiven sins after receiving the sacrament. The only way to proceed to the
other sacraments (i.e., functions) is for the person to be baptized. Once person.name is baptized,
they should not be able to go through this function again. */
void sacramentOfBaptism(Person& person, CountingSins& countingSins)
{
	//Prompts for whether the person is baptized:
	std::cout << "Is " << person.name << "baptized? (enter 'yes' or 'no'): " << std::endl;
	std::string baptismResponse;
	std::getline(std::cin, baptismResponse);

	if (baptismResponse == "yes")
	{
		person.isThePersonBaptized = true;

		//Prompting and storing forgiven venial sins before baptism:
		std::cout << "How many venial sins (i.e., sins that do not break relationship with God) did "
			<< person.name << " commmit before reception of the Sacrament? " <<
			std::endl;
		std::cout << "(Must enter a number that is not spelt out (e.g., '10'): " << std::endl;

		std::cin >> countingSins.venialCount; //count fills one of the spaces of an array.

		person.forgivenVenialSinsList.push_back(countingSins.venialCount); //At index 0 for the first entry.

		//Prompt and store unforgiven mortal sins before baptism:
		std::cout << "How many mortal sins (sins that break relationship with God) did " <<
			person.name << "commit before recpetion of the Sacrament of Baptism? " << std::endl;
		std::cin, person.forgivenMortalSinsList[countingSins.mortalCount];

		//Mercy:
		person.unforgivenMortalSinsCount = 0;
		person.unforgivenVenialSinsCount = 0;

		countingSins.mortalSinsAbsolutionCount++;

		std::cout << "All mortal and venial sins, by Jesus' life death and ressurection, are "
			<< " now forgiven." << std::endl << std::endl;

		//Telling the user about the timing of this program's termination.
		std::cout << "This program ends once " << person.name << " is forgiven of their mortal sins "
			<< " ten times. " << std::endl;
		std::cout << person.name << "Has been forgiven of their mortal sins "
			<< countingSins.mortalSinsAbsolutionCount << " times." << std::endl;

		//Proceeds to the Sacrament of Confession after reaching this point.
		sacraments::sacramentOfConfession(person, countingSins);
	}

	else //I.e., Anything besides "no" is inputted about whether he/she is baptized.
	{
		person.isThePersonBaptized = false;
		std::cout << "Would " << person.name << " like to be baptized? (enter 'yes' or 'no'): "
			<< std::endl;
		std::string consentForBaptism;

		if (consentForBaptism == "yes")
		{
			//Prompt and store forgiven venial sins before baptism:
			std::cout << "How many venial sins (i.e., sins that do not break relationship with God) did "
				<< person.name << " commmit before reception of the Sacrament? "
				<< std::endl;
			person.forgivenVenialSinsList.push_back(countingSins.venialCount);

			//Prompt and store unforgiven mortal sins before baptism:
			std::cout << "How many mortal sins (sins that break relationship with God) did "
				<< person.name << "commit before recpetion of the Sacrament of Baptism? " << std::endl;
			std::cin >> countingSins.mortalCount;
			person.forgivenMortalSinsList.push_back(countingSins.mortalCount);

			//Mercy:
			person.unforgivenMortalSinsCount = 0;
			person.unforgivenVenialSinsCount = 0;

			countingSins.mortalSinsAbsolutionCount++;

			std::cout << "All mortal and venial sins, by Jesus' life death and ressurection, are "
				<< " now forgiven." << std::endl << std::endl;
			std::cout << person.name << "Has been forgiven of their mortal sins "
				<< countingSins.mortalSinsAbsolutionCount << " times." << std::endl;

			//Proceeds to the Sacrament of Confession after reaching this point.
			sacraments::sacramentOfConfession(person, countingSins);
		}
		else
		{
			/* Proceeding to the Sacrament of Holy Communion, since the person cannot go to
				confession if they are not baptized. Instead they may receive a blessing from a priest
				during Holy Mass. */
			sacraments::sacramentOfCommunion(person, countingSins);
		}
	}
}

void assignPenance(Person& person, CountingSins& countingSins)
{
	if ((person.unforgivenVenialSinsCount == 0) && (person.unforgivenMortalSinsCount == 0))
	{
		std::cout << person.name << " is in a state of grace, and may receive" <<
			"Holy Communion." << std::endl;
		sacraments::sacramentOfCommunion(person, countingSins);
	}

	else if ((person.unforgivenVenialSinsCount >= 1) || (person.unforgivenMortalSinsCount >= 1))
	{
		std::cout << "The priest tells " << person.name << " that their penance is " <<
			" to pray one decade of the rosary. " << std::endl;
	}

	else if ((person.unforgivenVenialSinsCount >= 10) || (person.unforgivenMortalSinsCount >= 3))
	{
		std::cout << "The priest tells " << person.name << " that their penance is " <<
			" to pray two decades of the rosary. " << std::endl;
	}

	else if ((person.unforgivenVenialSinsCount >= 20) || (person.unforgivenMortalSinsCount >= 5))
	{
		std::cout << "The priest tells " << person.name << " that their penance is " <<
			" to pray three decades of the rosary. " << std::endl;
	}

	else if ((person.unforgivenVenialSinsCount >= 30) || (person.unforgivenMortalSinsCount >= 7))
	{
		std::cout << "The priest tells " << person.name << " that their penance is " <<
			" to pray four decades of the rosary. " << std::endl;
	}

	else
	{
		std::cout << "The priest tells " << person.name << " that their penance is "
			<< " to pray the whole rosary once. " << std::endl;
	}
}

void sacramentOfConfession(Person& person, CountingSins& countingSins)
{
	if (person.isThePersonBaptized == true)
	{
		std::cout << person.name
			<< " enters the confessional, asks for the priest's blessing, and confesses their sins. "
			<< std::endl;
		std::cout << "Before beginning, is " << person.name
			<< " trying to repent of their sins? (enter 'yes' or 'no'): " << std::endl;
		std::string repentanceResponse;
		std::getline(std::cin, repentanceResponse);

		if (repentanceResponse == "yes")
		{
			person.isThePersonRepenting = true;
		}

		else
		{
			person.isThePersonRepenting = false;
		}

		if (person.isThePersonRepenting == true) //The person will receive the sacrament.
		{
			std::cout << "How many venial sins (i.e., sins that do not break relationship with God) did "
				<< person.name << " commmit before reception of the Sacrament? "
				<< std::endl;
			person.forgivenVenialSinsList.push_back(countingSins.venialCount);

			//Prompt and store unforgiven mortal sins before baptism:
			std::cout << "How many mortal sins (sins that break relationship with God) did "
				<< person.name << "commit before recpetion of the Sacrament of Baptism? " << std::endl;
			std::cin >> countingSins.mortalCount;
			person.forgivenMortalSinsList.push_back(countingSins.mortalCount);

			assignPenance(person, countingSins); /* Must be after reading in both of the user's last two inputs. */

			//Mercy:
			person.unforgivenMortalSinsCount = 0;
			person.unforgivenVenialSinsCount = 0;

			countingSins.mortalSinsAbsolutionCount++;

			std::cout << "All mortal and venial sins, by Jesus' life death and ressurection, are "
				<< " now forgiven." << std::endl << std::endl;
			std::cout << person.name << "Has been forgiven of their mortal sins "
				<< countingSins.mortalSinsAbsolutionCount << " times." << std::endl;

			sacraments::sacramentOfCommunion(person, countingSins);
		}

		else //person.name will be turned away from the sacrament, since they are not trying to repent.
		{
			std::cout << "The priest tells " << person.name << "that they are needing to make a " <<
				" genuine effort to repent of their sins to receive absolution. " << std::endl;
			std::cout << "He then invites them to receive the sacrament when they are making " <<
				" a genuine effort to repent of their sins. " << std::endl;

			/* The person returns to the confessional at the end of this else statment without
				receiving absolution. This will give them the opportunity to say "yes" to the
				repentance prompt. */
			sacramentOfConfession(person, countingSins);
		}
	}
	else //I.e., checkBaptism = false.
	{
		sacraments::sacramentOfCommunion(person, countingSins);
	}
}


void sacramentOfCommunion(Person& person, CountingSins countingSins)
{
	//person.name goes to Mass.
	std::cout << person.name << " is attending Holy Mass, and the celebration reaches a point " <<
		" when the Eucharist (that is, the real presence of Jesus Christ) is brought to the " <<
		" congregation from the alter by the priest, clergy members, and other servers. " << std::endl;

	/* Tells the user that person.name needs to be in a state of grace to receive or else he/she will
		commit a mortal sin. */
	std::cout << person.name << " must be in a state of grace, that is, not having " <<
		" any mortal sins they have committed be unforgiven, to receive Jesus. " << std::endl;

	//Receiving Holy Communion:
	std::cout << "Would " << person.name << " like to receive the Sacrament of " <<
		"Holy Communion? (enter 'yes' or 'no'): " << std::endl;
	std::string desireToReceiveResponse;
	std::cin, person.desireToReceive;

	if (desireToReceiveResponse == "yes")
	{
		person.desireToReceive = true;
	}

	else //I.e., any input besides "yes".
	{
		person.desireToReceive = false;
	}

	if ((person.desireToReceive == true) && (person.stateOfGrace == true) && (person.isThePersonBaptized == true))
	{
		std::cout << person.name << " receives Jesus in the Eucharist, and " <<
			" has eternal life, and Jesus will raise " << person.name <<
			" on the last day (John 6:53-54). " << std::endl;
		std::cout << "How many venial sins did " << person.name << " commit before receiving?" <<
			std::endl;
		person.forgivenVenialSinsList.push_back(countingSins.venialCount);

		//Mercy:
		person.unforgivenVenialSinsCount = 0;

		std::cout << "All venial sins, by Jesus' life death and ressurection, are now forgiven."
			<< std::endl << std::endl;
		std::cout << person.name << "Has been forgiven of their mortal sins "
			<< countingSins.mortalSinsAbsolutionCount << " times." << std::endl;

		//Returns the person to the Sacrament of Confession.
		sacramentOfConfession(person, countingSins);
	}

	else if ((person.desireToReceive == true) && (person.stateOfGrace == false) ||
		(person.isThePersonBaptized == false))
	{
		person.unforgivenMortalSinsCount++;
		std::cout << person.name << " has commited a mortal sin, because they received Jesus in the "
			<< " Eucharist while not in a state of grace, or without being baptized, or both "
			<< std::endl;
		std::cout << person.name << "Has been forgiven of their mortal sins "
			<< countingSins.mortalSinsAbsolutionCount << " times." << std::endl;
	}
	else //I.e., person.desireToReceive is = false.
	{
		std::cout << "Would " << person.name << " like to go up and receive a blessing " <<
			" by the priest instead? (enter 'yes' or 'no'): " << std::endl;
		std::string desireForABLessingResponse;
		std::cin, desireForABLessingResponse;

		if (desireForABLessingResponse == "yes")
		{
			person.desireForABlessing = true;
		}
		else
		{
			person.desireForABlessing = false;
		}

		if (person.desireForABlessing == true)
		{
			std::cout << person.name << "Goes up to the alter steps and crosses " <<
				" their arms to show the priest that they would like to " <<
				"receive a blessing rather than receiving Holy Communion " << std::endl;
			std::cout << "The priest raises his hand towards " << person.name << " and " <<
				" says, 'Receive the risen Lord Jesus Christ into your heart.' " << std::endl;
		}

		else
		{
			std::cout << person.name << " remains in their pew, and receives a final " <<
				" blessing at the end of Holy Mass. " << std::endl;
			std::cout << "The priest or deacon says, 'Go in peace.' And " << person.name <<
				" says, 'Thanks be to God.' " << std::endl;
		}
		//Back to the Sacrament of Confession
		sacramentOfConfession(person, countingSins);
	}
}

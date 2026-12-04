#include "DialogueManager.h"
#include "DialogueNode.h"
#include"Entity.h"
#include<string>

#include <iostream>

int main()
{
	Entity guard("Guard", "Who are you? ", {});
	std::string input;
	DialogueNode node0(input, { "Welcome to our village. ","Move along scum." }, {});
	DialogueManager manager({ node0 }, { guard });
	manager.LoadHistory();
	while (true)
	{
		std::cout << "{You approach a village}\n";
		std::cout << "1. Talk to the guard.\n";
		std::cout << "2.Exit\n";

		std::string selection;
		std::getline(std::cin, selection);

		if (selection == "1")
		{
			std::cout << guard.GetOpener() << '\n';
			
			std::getline(std::cin, input);
			
			manager.ProcessInput(1,input);
			manager.SaveHistory();
			std::cout << "\n\n";
		}
		else if (selection == "2")
		{
			break;
		}
		else
		{
			std::cout << "Invalid selection.\n";
		}
	}
}


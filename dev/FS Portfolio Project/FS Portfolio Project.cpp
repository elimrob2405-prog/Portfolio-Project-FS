#include "DialogueManager.h"
#include "DialogueNode.h"
#include"Entity.h"
#include<string>
#include<cctype>

#include <iostream>

int main()
{
	Entity guard("Guard", "Who are you? ", {});
	std::string input;
	DialogueNode node0(input, {
		{"Welcome to our village... I'll be watching. ","Stranger",-1},
		{"Move along scum. ","Hostile",-1},
		{"Oh it's you!","Recognized",2}
		});
	DialogueNode node1(input, {
		{ "You've been slapped... ","Stranger",-1 },
		{ "You were arrested...", "Hostile", -1}
		});
	DialogueNode node2(input, {
		{"A sight for sore eyes!","Recognized",-1}
		});
	DialogueManager manager({ node0,node1,node2}, { guard });
	manager.LoadHistory();
	bool hasName = false;
	while (true)
	{
		std::cout << "{You approach a village}\n";
		std::cout << "1. Talk to the guard.\n";
		std::cout << "2. Insult the guard.\n";
		std::cout << "3.Exit\n";

		std::string selection;
		std::getline(std::cin, selection);
		if (selection == "1")
		{
			std::cout << guard.GetOpener() << '\n';
			
			std::getline(std::cin, input);
			if (input.empty() == true)
			{
				std::cout << "Invalid name.\n";
				continue;
			}
			bool hasletter = false;
			bool flag = true;
			for (unsigned char character : input)
			{
				if (character == '\'' || character ==   ' ' || character ==  '-')
				{
					flag = true;
				}
				else if (std::isalpha(character))
				{
					hasletter = true;
				}
				else if (!std::isalpha(character))
				{
					std::cout << "Invalid name.\n";
					flag = false;
					break;
				}
			}
			if (flag == false)
			{
				continue;
			}
			if (hasletter==false)
			{
				std::cout << "Invalid name.\n";
				continue;
			}
			
			
			manager.ProcessInput(1,input,false);
			std::cout << " \n* You leave the village *\n";
			manager.SaveHistory();
			std::cout << "\n";
			
		}
		else if (selection == "2")
		{
			manager.ProcessInput(2, input, true);
			std::cout << "\n";
			if (hasName == false)
			{
				std::cout << guard.GetOpener() << '\n';
				std::getline(std::cin, input);
				manager.RecordPlayerName(input);
				if (input.empty() == true)
				{
					std::cout << "Invalid name.\n";
					continue;
				}
				bool hasletter = false;
				bool flag = true;
				for (unsigned char character : input)
				{
					if (character == '\'' || character == ' ' || character == '-')
					{
						flag = true;
					}
					else if (std::isalpha(character))
					{
						hasletter = true;
					}
					else if (!std::isalpha(character))
					{
						std::cout << "Invalid name.\n";
						flag = false;
						break;
					}
				}
				if (flag == false)
				{
					continue;
				}
				if (hasletter == false)
				{
					std::cout << "Invalid name.\n";
					continue;
				}
				hasName = true;
			}
			std::cout << "Leave!\n";
			manager.SaveHistory();
			
			
			
		}
		else if (selection == "3")
		{
			break;
		}
		else
		{
			std::cout << "Invalid selection.\n";
		}
	}
}


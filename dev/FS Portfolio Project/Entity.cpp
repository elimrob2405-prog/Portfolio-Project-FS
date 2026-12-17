#include "Entity.h"
#include<string>
#include<vector>
#include"DialogueNode.h"
#include <iostream>
Entity::Entity()
{
}
Entity::Entity(std::string name, std::string opener, std::vector<std::string>history)
{
	_name = name;
	_opener = opener;
	_history = history;
}
std::string Entity::GetName()
{
	return _name;
}
std::string Entity::GetOpener()
{
	return _opener;
}
std::vector<std::string>Entity::GetHistory()
{
	return _history;
}
void Entity::UpdateHistory(DialogueNode inputSelected, std::string response, std::string playerName,bool aggression)
{
	
	_history.push_back(inputSelected.GetInput());
	_history.push_back(response);
	_history.push_back(playerName);
	_history.push_back(aggression ? "true":"false");
	
}
DialogueResponse Entity::Response(DialogueNode inputSelected, std::string playerName,bool aggression)
{
	bool hasMetPlayer = false;
	bool wasAggressive = false;
	int responseIndex = 0;

	for (size_t i = 2; i <_history.size() ; i+=4)
	{
		if (_history[i] == playerName&&!playerName.empty())
		{
			hasMetPlayer = true;
			if (_history[i + 1] == "true")
			{
				wasAggressive = true;
				break;
			}
			
			
			
		}
	}
	std::string condition = "Stranger";
	if (wasAggressive)
	{
	
		condition="Hostile";
	}
	else if(hasMetPlayer&&!aggression)
	{
		condition="Recognized";
	}
	for (size_t i = 0; i < inputSelected.GetRespond().size(); i++)
	{
		if (inputSelected.GetRespond()[i].condition == condition)
		{
			responseIndex = i;
		}
	}
	std::string response = inputSelected.GetRespond()[responseIndex].response; 
	std::cout << response<<'\n';
	UpdateHistory(inputSelected, response,playerName,aggression);
	if (!hasMetPlayer)
	{
		std::cout <<"(" << GetName() << " will remember this.)\n";
	}

	return inputSelected.GetRespond()[responseIndex];
}
void Entity::SetHistory(std::vector<std::string>history)
{
	_history = history;
}
void Entity::AssignPlayerName(std::string name)
{
	_history[_history.size()-2] = name;
}
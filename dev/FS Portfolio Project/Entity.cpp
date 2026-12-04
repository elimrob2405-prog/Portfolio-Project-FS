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
void Entity::UpdateHistory(DialogueNode inputSelected, std::string response, std::string playerName)
{
	
	_history.push_back(inputSelected.GetInput());
	_history.push_back(response);
	_history.push_back(playerName);
	std::cout <<GetName() << " will remember this.";
}
void Entity::Response(DialogueNode inputSelected, std::string playerName)
{
	std::string response = inputSelected.GetRespond()[0];//[0] will change 
	std::cout << response;
	UpdateHistory(inputSelected, response,playerName);
}
void Entity::SetHistory(std::vector<std::string>history)
{
	_history = history;
}
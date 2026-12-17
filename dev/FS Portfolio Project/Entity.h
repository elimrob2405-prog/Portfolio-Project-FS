#pragma once
#include<string>
#include<vector>
#include"DialogueNode.h"
class Entity
{
private:
	std::string _name;
	std::string _opener;
	std::vector<std::string>_history;
public:
	Entity();
	Entity(std::string name, std::string opener, std::vector<std::string>history);
	std::string GetName();
	std::string GetOpener();
	std::vector<std::string>GetHistory();
	void UpdateHistory(DialogueNode inputSelected, std::string response, std::string playerName,bool aggression);
	DialogueResponse Response(DialogueNode inputSelected, std::string playerName,bool aggression);
	void SetHistory(std::vector<std::string>history);
	void AssignPlayerName(std::string name);

};


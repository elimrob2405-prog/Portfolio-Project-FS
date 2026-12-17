#pragma once
#include "DialogueNode.h"
#include<vector>
#include"Entity.h"
#include <fstream>
class DialogueManager
{
private:
	std::vector<DialogueNode>_dialogues;
	std::vector<Entity> _entity;
	Entity* _currentEntity = nullptr;
public:
	DialogueManager(std::vector<DialogueNode>dialogues, std::vector<Entity> entity);
	std::vector<DialogueNode> GetDialogues();
	void ProcessInput(int selection,std::string name, bool aggression);
	void SaveHistory();
	void LoadHistory();
	void RecordPlayerName(std::string name);
};


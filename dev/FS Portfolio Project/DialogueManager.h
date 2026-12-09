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
	int _currentEntity=0;//Will change if/when multiple entities added.
public:
	DialogueManager(std::vector<DialogueNode>dialogues, std::vector<Entity> entity);
	std::vector<DialogueNode> GetDialogues();
	void ProcessInput(int selection,std::string name, bool aggression);
	void SaveHistory();
	void LoadHistory();

};


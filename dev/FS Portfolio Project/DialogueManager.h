#pragma once
#include "DialogueNode.h"
#include<vector>
#include"Entity.h"
class DialogueManager
{
private:
	std::vector<DialogueNode>_dialogues;
	Entity _entity;//This will become a vector of entities.
public:
	DialogueManager(std::vector<DialogueNode>dialogues, Entity entity);
	std::vector<DialogueNode> GetDialogues();
	void ProcessInput(int selection);

};


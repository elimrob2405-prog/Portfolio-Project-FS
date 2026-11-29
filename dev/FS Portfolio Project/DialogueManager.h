#pragma once
#include "DialogueNode.h"
#include<vector>
class DialogueManager
{
private:
	std::vector<DialogueNode>_dialogues;
public:
	DialogueManager(std::vector<DialogueNode>dialogues);
	std::vector<DialogueNode> GetDialogues();

};


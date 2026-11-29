#include "DialogueManager.h"
#include "DialogueNode.h"
#include<vector>
DialogueManager::DialogueManager(std::vector<DialogueNode>dialogues)
{
	_dialogues = dialogues;
}
std::vector<DialogueNode>DialogueManager::GetDialogues()
{
	return _dialogues;
}
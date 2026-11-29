#include "DialogueManager.h"
#include "DialogueNode.h"
#include<vector>
#include"Entity.h"
DialogueManager::DialogueManager(std::vector<DialogueNode>dialogues, Entity entity)
{
	_dialogues = dialogues;
	_entity = entity;
}
std::vector<DialogueNode>DialogueManager::GetDialogues()
{
	return _dialogues;
}
void DialogueManager::ProcessInput(int selection)
{
	DialogueNode inputSelected = _dialogues[selection - 1];
	_entity.Response(inputSelected);

} 
	

	
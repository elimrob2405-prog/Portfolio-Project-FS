#include "DialogueManager.h"
#include "DialogueNode.h"
#include<vector>
#include"Entity.h"
#include<iostream>
DialogueManager::DialogueManager(std::vector<DialogueNode>dialogues, std::vector<Entity> entity)
{
	_dialogues = dialogues;
	_entity = entity;
	
	if (!_entity.empty())
	{
		_currentEntity = &_entity[0];//Will become iterative with multiple entities.
	}
}
std::vector<DialogueNode>DialogueManager::GetDialogues()
{
	return _dialogues;
}
void DialogueManager::ProcessInput(int selection,std::string name,bool aggression)
{
	if (_currentEntity == nullptr)
	{
		return;
	}
	DialogueNode inputSelected = _dialogues[selection - 1];
	DialogueResponse selectedResponse= _currentEntity->Response(inputSelected,name,aggression);
	while (selectedResponse.nextDialogue != -1)
	{
		if (selectedResponse.nextDialogue < _dialogues.size())
		{
			inputSelected = _dialogues[selectedResponse.nextDialogue];
			if (selectedResponse.condition == "hostile")
			{
				aggression = true;
			}
			selectedResponse = _currentEntity->Response(inputSelected, name, aggression);
		}
		else break;
	}
		

} 
void DialogueManager::SaveHistory()
{
	std::ofstream file("History.txt");
	for (size_t i = 0; i < _entity.size(); i++)
	{
		std::vector<std::string>history = _entity[i].GetHistory();
		file<<_entity[i].GetName() << '\n';
		file<<history.size() << '\n';
		for (size_t j = 0; j < history.size(); j++)
		{
			file << history[j] << '\n';
		}
	}
}
void DialogueManager::LoadHistory()
{
	std::ifstream file("History.txt");
	std::string line;
	while (std::getline(file, line))
	{
		std::string entityName = line;
		std::getline(file, line);
		int historyCount;
		try
		{
			historyCount = std::stoi(line);
		}
		catch (const std::exception& e)
		{
			std::cout << "!!!History file corrupted!!!\n";
			break;
		}
		std::vector<std::string> history;
		for (size_t i = 0; i < historyCount; i++)
		{
			if (std::getline(file, line))
			{
				history.push_back(line);
			}
			else break;

		}
		if (history.size() != historyCount)
		{
			std::cout << "!!!History file corrupted!!!\n";
			break;
		}
		for (size_t i = 0; i < _entity.size(); i++)
		{
			if (_entity[i].GetName() == entityName)
			{
				_entity[i].SetHistory(history);
				break;
			}
		}
	}
}
void DialogueManager::RecordPlayerName(std::string name)
{
	_currentEntity->AssignPlayerName(name);
}

	

	
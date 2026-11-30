#pragma once
#include <string>
#include<vector>
class DialogueNode
{
private:
	std::string _input;
	std::vector<std::string>_respond;
	std::vector<int>_nextDialogue;
public:
	DialogueNode();
	DialogueNode(std::string input, std::vector<std::string>respond, std::vector<int>nextDialogue);
	std::string GetInput();
	std::vector<std::string>GetRespond();
	std::vector<int>GetnextDialogue();

};
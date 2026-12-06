#pragma once
#include <string>
#include<vector>
struct DialogueResponse
{
	std::string response;
	std::string condition;
	int nextDialogue;

};
class DialogueNode
{
private:
	std::string _input;
	std::vector<DialogueResponse>_respond;
public:
	DialogueNode();
	DialogueNode(std::string input, std::vector<DialogueResponse>respond);
	std::string GetInput();
	std::vector<DialogueResponse>GetRespond();
	

};
#include "DialogueNode.h"
#include<vector>
#include<string>
DialogueNode::DialogueNode()
{
}
DialogueNode::DialogueNode(std::string input, std::vector<std::string>respond, std::vector<int>nextDialogue)
{
	_input = input;
	_respond = respond;
	_nextDialogue = nextDialogue;

}
std::string DialogueNode:: GetInput()
{
	return _input;
}
std::vector<std::string>DialogueNode::GetRespond()
{
	return _respond;
}
std::vector<int>DialogueNode::GetnextDialogue()
{
	return _nextDialogue;
}

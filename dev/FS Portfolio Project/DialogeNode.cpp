#include "DialogueNode.h"
#include<vector>
#include<string>
DialogueNode::DialogueNode()
{
}
DialogueNode::DialogueNode(std::string input, std::vector<DialogueResponse>respond)
{
	_input = input;
	_respond = respond;

}
std::string DialogueNode:: GetInput()
{
	return _input;
}
std::vector<DialogueResponse>DialogueNode::GetRespond()
{
	return _respond;
}

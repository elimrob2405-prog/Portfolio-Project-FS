# 🚀 Welcome to Project & Portfolio!

This repository will be used to keep track of research and development conducted in this class. Follow the instructions below to get started.
cos
### Getting Started

**1.** Review the [About](./docs/01_about/README.md) README and all of the links it provides.

**2.** Review the documentation and [Getting Started](./docs/02_getting_started/README.md) steps in this repository's docs folder.

**3.** Attend the first Live Lecture to see a live setup demo. If you are unable to attend, make sure to watch the archive.

### Next Steps...

After completing the above steps, feel free to begin updating this readme where indicated below. Remember to update this document each week to receive proper credit for the weekly Milestone assignment.

<br>

> ❗️ &nbsp; Now that you have read to this point, go ahead and delete this sentence and everything above it.

<br>

# Project & Portfolio 1

### Student First & Last Name

Hello my name is [Elijah Robertson]. I am a student from [Knoxville,TN]. The purpose of this repository is to practice development using version control. This work will help me begin to build a portfolio of skills and accomplishment that can be shared in the future.

<br>

## 📢 &nbsp; Weekly Stand Up

Each week I will summarize my milestone activity and progress by writing a stand-up. A stand-up is meant to be a succinct update on how things are going. Use these prompts as a guide on what to write about:

⚙️ Overview - What I worked on this past week
<br>
🌵 Challenges - What problems did I have & how I'm addressing them
<br>
🏆 Accomplishments - What is something I "leveled up" on this week
<br>
🔮 Next Steps - What I plan to prioritize and do next

<br>

### Week 1

# Development Log – November 29, 2026

## Progress

- Corrected the repository's file structure by relocating the Visual Studio project into the required `/dev` directory.
    
- Resolved a compilation error caused by a stray backslash and verified successful execution.
    
- Established the foundations of all three classes using separate header and source files.
    

## Class Development

**DialogueNode**

- Stores predefined player dialogue, possible entity responses, and subsequent dialogue destinations.
    
- Implemented constructors and getters.
    
- Utilized strings and vectors to follow the Rule of Zero.
    

**DialogueManager**

- Stores the collection of predefined dialogue objects and the entity being interacted with.
    
- Implemented initial player selection processing.
    
- Established communication with Entity through the Response function.
    

**Entity**

- Stores the entity's name, opening dialogue, and interaction history.
    
- Implemented constructors and getters.
    
- Established response delivery and history updating.
    
- Records both the player's selected dialogue and the entity's response.
    

## Design Decisions

- Dialogue content will be predefined, while dialogue progression will eventually adapt to previous interactions.
    
- Currently supporting one entity, with plans to expand the manager's entity storage into a vector.
    
- Entity temporarily selects the first available response. More complex response selection will be implemented later.
    
- Private member variables will use an underscore prefix to distinguish them from parameters.
    

## Challenges and Reflection

I initially struggled with conceptualizing the architecture and understanding how the classes would communicate. I discovered that approaching system design from its overall intended behavior is more effective for me than developing individual components without understanding their purpose.

Once I understood the functionality I was implementing, I encountered relatively few syntax issues. This demonstrated improvement in my familiarity with C++.

## Next Development Session

- Construct and populate the dialogue objects.
    
- Create the entity instance.
    
- Implement the working menu and conversation loop.
    
- Test response delivery and interaction history.
    
- Complete the remaining milestone documentation and stand-up.
    

## AI Disclosure

ChatGPT was used as a programming tutor, for architectural discussion, syntax guidance, debugging assistance, limited code examples, and compiling this development log. I reviewed and directed the architectural decisions and implemented the system within Visual Studio.

## November 30 — Milestone 1 Development

### Progress

- Implemented `main()` and established communication between all three classes.
    
- Implemented a functional main loop and menu system.
    
- Enabled player-generated dialogue through `std::getline()`.
    
- Successfully processed an entity response and updated conversation history.
    
- Tested menu selections, dialogue interaction, and program termination.
    

### Problems and Solutions

- Initially encountered issues with hardcoded player dialogue.
    
- Implemented `std::getline()` to capture complete sentences rather than individual words.
    
- Resolved issues involving the output of a `void` function.
    

### Current Status

All five programming requirements for Milestone 1 have been met.

### Next Development Phase

- Expand to multiple entities and dialogue nodes.
    
- Implement dynamic responses and branching dialogue.
    
- Retain conversation history between interactions.
    

### AI Disclosure

I used ChatGPT to assist with debugging, understanding `std::getline()`, generating portions of `main()`, implementing the menu system, and organising my development documentation. I reviewed, modified, and tested the implementation myself.
### Week 2

This week, I focused on expanding the functionality of my dialogue system and addressing the feedback I received from Milestone 1. I resolved the object lifetime issue by ensuring that the DialogueManager and entities persist throughout the program rather than being recreated during each encounter.

I refactored the system to accommodate multiple entities in the future, although the guard remains the only implemented entity. I also implemented file input and output, allowing interaction history to persist between program sessions. The guard can now recognize returning players even after restarting the application.

Throughout development, I encountered several challenges involving vectors, class communication, and loading saved information. I worked through these issues using debugging and testing while improving the structure of the system.

Moving forward, I want to continue refining the existing functionality and improving the overall user experience while maintaining the system's expandability.

### Week 3

Week 3 Stand-Up

This week, I focused on improving the stability and reliability of my existing dialogue system based on the feedback I received from Milestone 2.

I have completed five of my seven planned development tasks:

- Implemented player name validation.
    
- Implemented pointer usage by converting `_currentEntity` into an Entity pointer.
    
- Addressed current entity initialization.
    
- Fixed invalid dialogue termination to prevent potential infinite loops.
    
- Implemented handling for invalid history file data.
    

I also tested file accessibility while the program was running to ensure that there were no apparent file-locking issues.

My two remaining tasks are improving memory retention and reviewing the readability and organization of my existing code.

My biggest focus this week has been developing my independent programming and debugging capabilities. Rather than expanding the system with additional entities and relationship mechanics, I have prioritized refining existing functionality and establishing a more reliable foundation for future development.

I also received valuable peer feedback regarding implementing a dialogue validation system at program initialization. I intend to explore this technique during future development to identify invalid dialogue destinations before gameplay begins.

### Week 4

**Week 4 End-of-Week Stand-Up**

**Overview:** This week, I completed development of my dialogue system, focusing on resolving remaining issues and addressing instructor feedback.

**Project Wrap-Up:** I addressed player name validation, hostile dialogue player identification, memory retention, and loaded history validation. I also focused on code readability and final testing.

**Challenges:** My biggest challenge this week was resolving issues involving interconnected systems. Invalid player information could affect both persistent memory and future dialogue. I approached these issues by testing individual interactions and identifying where invalid information entered the system.

**Biggest Takeaway:** The most valuable thing I learned throughout this course was how to establish a structured development workflow using GitHub Issues and Project Boards. Breaking larger features into manageable tasks has become a natural part of my development process.

**Future Development:** I intend to continue developing this dialogue system for implementation in future game projects. I would like to expand entity memory beyond hostile interactions to support dynamic relationships, recognition, and dialogue that evolves based on previous player interactions.

> Use this worksheet to plan the next phase of your project **before you begin coding**
> Be clear, specific, and intentional—this will guide your development this week.

---
> Use this worksheet to plan the next phase of your project **before you begin coding.**
> Be clear, specific, and intentional—this will guide your development this week.

---

## 📌 Project Overview

**Project Name:**
→ Adaptive Dialogue Framework

**What does your program currently do? (1–3 sentences)**
→ A player chooses an entity to speak with, the entity opens the conversation, and the player interacts with the entity through dialogue selections. The interaction is recorded in the entity's history.

---

## 🔍 Current Progress Check

**What is working right now?**
→ The foundational class structure, entity interactions, dialogue selection, basic responses, and interaction history.

**What is NOT working or incomplete?**
→ Adaptive responses based on previous interactions and expanded dialogue branching.

**What feels confusing or messy in your code?**
→ Nothing significant at this stage. Object interaction and memory management will require additional consideration as development progresses.

---

## 🚀 Feature Planning

### Feature 1

**Name:**
→ Entity Interaction Memory

**What does this feature do?**
→ Records and retrieves previous player interactions with an entity.

**Why is this feature important?**
→ Allows entities to remember player decisions and respond accordingly.

---

### Feature 2

**Name:**
→ Dynamic Dialogue Branching

**What does this feature do?**
→ Changes dialogue progression and entity responses based on previous interactions.

**Why is this feature important?**
→ Allows conversations to evolve rather than follow a static sequence.

---

### Feature 3 (optional)

**Name:**
→ N/A

**What does this feature do?**
→ N/A

**Why is this feature important?**
→ Development will focus on the first two features.

---

## 🧩 System Design Updates

**Will you need to create any new classes? If so, which ones?**
→ No additional classes are currently planned.

**Will you modify any existing classes? How?**
→ Entity: Expand interaction memory and response selection.
→ DialogueManager: Manage adaptive dialogue progression.
→ DialogueNode: Support expanded dialogue branching as needed.

**What data structures will you use (vectors, 2D vectors, etc.)?**
→ Vectors for dialogue nodes, responses, and interaction history. Pointers will be utilized for object interaction where appropriate.

---

## 🔄 Program Flow

Describe how a user interacts with your program:

1. Program starts → Displays available entities.
2. User chooses → Selects an entity and a dialogue option.
3. Program responds → Processes the selection, records the interaction, and determines the appropriate response.
4. Loop/next step → The conversation continues, evolves, or concludes depending on the interaction.

---

## 🎯 Usability Improvements

How will you make your program easier to use this week?

- Clearer prompts:

→ Clearly communicate available dialogue selections to the player.

- Better error handling:

→ Validate player input and prevent invalid dialogue access.

- Improved menu/navigation:

→ Maintain intuitive numbered selections and clear options for concluding interactions.

---

## ⚠️ Potential Challenges

**What do you think will be the hardest part this week?**
→ Integrating entity memory with adaptive dialogue while maintaining proper object interaction and pointer management.

**What is your plan if you get stuck?**
→ Isolate the affected functionality, utilize debugging tools, review relevant programming concepts, and seek clarification when necessary.

---

## 📈 Level Up Goal

**What skill are you focusing on improving this week?**
→ Objects, pointers, and memory management.

**What will you do to improve it?**
→ Apply these concepts directly within the project through practical implementation, focused review, testing, and debugging.

---

## 🗓️ Task Breakdown (GitHub Issues Planning)

List the tasks you plan to create as GitHub Issues:

- [ ] Expand entity interaction memory.
- [ ] Implement memory-based response selection.
- [ ] Expand dynamic dialogue branching.
- [ ] Test and debug integrated functionality.

---

## 🔥 Final Check

Before you start coding, ask yourself:

- [x] Do I know what I'm building this week?
- [x] Do I know where to start?
- [x] Did I break my work into small tasks?

If yes → start coding 🚀

If no → refine your plan first

---

## 😈 Final Thought

> Plan it now... or debug it later.
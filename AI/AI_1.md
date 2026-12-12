# AI
- Advnatages and Disadvantages i have not done prepare by your own .


## 1) Definition -;

>`HUMANIZATION`-;
-> creating machine/program that can ***learn,act ,think*** and work like human(Better
decesion making)

-> perform tasks like **understanding language, thinking,problem solving strategies ,perception ,human reasoning,learning** (calculate the future paths)( lp²utr )

-> create **automation**
-> build **agents** to work in environment

>`EXAMPLES`-;
-> speech ,pattern Recoginition,solving,etc

### [**`How ai agent works`**](AI_3i.md#L198)
``````
PERCEPTION
-calculate the environment changes
- input the Collected information from the environment
    |
    ˇ
DECISION-MAKING
Analyze information and select an action
    |
    ˇ
ACTION
Execute the selected action
    |
    ˇ
ENVIRONMENT
The environment changes because of the action
    |
    ˇ
Feedback: Observe the changed environment again
The perception-action loop repeats continuously.

Technique               Application

Reinforcement Learn->Learning actions through rewards and penalties

Deep-Reinforcement ->Learning complex actions using neural networks
``````

### :FIX:Role Of Ai Agents-; 
1) Highly optimized (memory complexity should be high)
- Autonomy
- Sensor Capablity
- Actuator
- Goal Oriented 
- Rationality
2) High Performance (faster output)
3) Rational Result (no baiseness in result)

### PERCEPTRON-;

- Perception involves two things:
||WARN:|| **Information acquisition:**
  - Getting information through sensors or other inputs. 
||OPTIM:|| **Information interpretation**:
  - Understanding what that information represents. 

>**`EXAMPLES`**-;
- self driving car having cameras and radar.

----
### ACTION-;

- perform an **operation** or make a **decesion** 
- that changes the **environment** or achieve that decesion **goal**

>` EXAMPLE`-;
- perceiving red light the cars stops ->ACTION

|![perception and action](assets/perc_action_diagram.png){width=60}

---
## 2) ![branches of AI](assets/branches_of_ai.png){width=80}

## 3) HISTORY OF AI -;

## 4) ROLE OF AI IN NLP-;

- understand,interpet and respond to human language -> NLP
- entire sentence -> predicts the most logical next word 
- word embeddings)->•  AI to understand relationships between words using vector.
- Tokenization: Breaking down text into smaller units called tokens
-  Reinforcement Learning from Human Feedback (RLHF)

### ADV-;
-  Understanding Human Language -> chatgpt,gemini ,can talk like human 
-  Speech Recognition -> need pattern and databse to answer each qeutsion 
-  Sentiment Analys----> twitter(negativity) ,insta alogrithm
-  Machine Translation -> google translator ,

## 6) TYPES OF AGENTS-;

### Simple Reflex Agents-;(2)

- it FOCUS on current perceptron
> Works like if else statements .
- Dont have past history

#### Working  -;

```java
          ┌──────────────────────────────────────┐
          │        1)  ENVIRONMENT               │
          │                                      │
          │ Receives actions performed by the    │
          │ agent and changes accordingly.       │
          │                                      │
          │ Provides new percepts through        │
          │ sensors. The process repeats         │
          │ continuously.                        │
          └──────────┬────────────↑──────────────┘
           2) Percepts            │5)Actions
                     ↓            │
                     │       4) ACTUATORS
                     │            ↑
┌────────────────────┴────────────┴─────────────────────────────────┐
│                              AGENT                                │
│                                                                   │
│                      3) SENSORS                                   │
│                            ↓                                      │
│              ┌─────────────────────────────┐                      │
│              │ WHAT THE WORLD IS LIKE NOW  │                      │
│              │                             │                      │
│              │ Receives current `PERCEPTS` │                      │
│              │ from the environment.       │                      │
│              │ Does not use `PAST`         │                      │
│              │ observations or experiences.│                      │
│              └──────────────┬──────────────┘                      │
│                             ↓                                     │
│  ┌────────────────────┐  ┌─────────────────────────────┐          │
│  │ CONDITION–ACTION   │→ │ WHAT ACTION SHOULD I DO NOW?│          │
│  │ RULES              │  │                             │          │
│  │ Predefined IF–THEN │  │ Matches current percept     │          │
│  │ rules to select    │  │ with predefined rules and   │          │
│  │ an action.         │  │ selects an appropriate      │          │
│  │                    │  │ action.                     │          │
│  └────────────────────┘  └─────────────────────────────┘          │
│                                                                   │
└───────────────────────────────────────────────────────────────────┘
```
#### Examples-;
- Door Automatic
- Thermostat
---
### Model based Reflex Agent-;(3)

- This can use past experience and can generate new conclusions  ||[Inference ](AI_3i.md#L161)||
- Inference(Abductive, Inductive,Dedcutive) + Froward chaining.||[I nference ](AI_3i.md#L281)||
> it FOCUS State,track the pervious state action , predicts how the environment changes
#### Working  -;

```java
┌──────────────────────────────────────┐
│          1) ENVIRONMENT              │
└──────────┬────────────↑──────────────┘
 2) Percepts            │ 5) Actions
           ↓            │
           │       4) ACTUATORS
           │            ↑
┌───────────────────────┴───────────────────────────────────────────┐
│                      AGENT                                        │
│                                                                   │
│                      3) SENSORS                                   │
│                            ↓                                      │
│  ┌───────────────────┐  - - - - - - - - - - - -                   │
│  │   i) STATE        │                                            │
│  │                   │  ┌─────────────────────────────┐           │
│  │ Stores previous   │→ │ WHAT THE WORLD IS LIKE NOW  │           │
│  │ observations and  │  │                             │           │
│  │ current state.    │  │ Combines current percepts   │           │
│  └───────────────────┘  │ with internal memory to     │           │
│        ii)              │ understand the situation.   │           │
│  ┌───────────────────┐  └──────────────┬──────────────┘           │
│  │PREDICT DIFF RESULT│→                │                          │
│  │                   │                 │                          │
│  │ Predicts how the  │                 │                          │
│  │ environment       │                 │                          │
│  │ changes over time.│                 │                          │
│  └───────────────────┘                 │                          │
│        iii)                            │                          │
│  ┌───────────────────┐                 │                          │
│  │ WHAT MY ACTIONS   │                 │                          │
│  │ DO IN FUTURE      │                 │                          │
│  │ Tracks the effects│                 │                          │
│  │ of previous       │                 │                          │
│  │ actions.          │                 │                          │
│  └───────────────────┘                 │                          │
│                                        ↓                          │
│  ┌────────────────────┐  ┌──────────────────────────────┐         │
│  │ CONDITION–ACTION   │→ │ WHAT ACTION SHOULD I DO NOW? │         │
│  │ RULES              │  │                              │         │
│  └────────────────────┘  └──────────────┬───────────────┘         │
│                                         ↓                         │
│                                     ACTUATORS                     │
│                                                                   │
└───────────────────────────────────────────────────────────────────┘
```
#### Examples-;
- Robot Vacuum cleaner[which room i cleaned, when i cleaned this room before]
- Video game NPC
---
### Goals Based Agents-;(3)

:FIX:`goals`-> desired state where the model wants to reach .
- it FOCUS on reaching the goal state. goals tell which multiple possible action to select .
> use Searching and planning algorithm .to reach the goal
- cant compare two good paths , cant give priority to multiple things 

#### Working  -;

- ![working of goal based agents](assets/goal_based_agents.png)

#### Examples-;
- Path Routing problems
- 8 puzzle problems
- Chess playing [checkout the full exmpales](AI_2.md#L12)
---
### Utilty Based Agents-;

> its add weight to each of the category to select the best and efficient output
- because of this it can compare two different good path .
- it FOCUS on Utility 

#### Working  -;
- ![Working of Utility based agents ](assets/utility_based_agent.png){width=70}

#### Examples-;
- Google maps

---
### learning Based Agent-;
> performance, critic,learning element,problem geneartor.
- performance element -> caluculat the confidence score of the model
- critic -> take the feed back 
- learning element -> re evalutate the model change the weights 
- problem generator -> Suggests exploratory actions to gain new experiences.`(if the ai doesnt know whether this will conclude to a good point or bad it suggest to look overthere also (like nvim bugs it try to go through the other way also like may be init.lua contains some other keys that is bugging the other shortcut keys)`

#### WORKING -;

- ![Working of learning agents](assets/leanring_agent.png){width=60}

#### Examples -;
- ChatGpt
- MidJourney
- CommaAI 
---

## 7) PROBLEM SOLVING IN AI-;

> **EXAMPLE PATH FINDING PROBLEMS-;**
- ![Path finding workflow](assets/state_space.png){width=60}
||WARN:|| **`DEFINING THE PROBLEM`**
<!-- 1). Defining the problem (inital state ,goal state, action) -->(O)
<!-- 2) Searching for solution path  -->(D,C)->(Informed, uninformed)
<!-- ||completeness, optimal solution ,time complexity,space complexity || -->
<!-- 3) Selecting the Optimal Path -->(O)

||OPTIM:|| **`FORMULATING THE STATE SPACE`**
<!-- 1) Objective Function(Minimize the total travel) -->
<!-- 2) Decesion Variable(Possible routes) -->
<!-- 3) Constraints(traffic,roads are open/closed) --> EACH Path cost
<!-- 4) Optimal Path(Least time and comfort routes) -->

- ![typical ai problem and there sol approach](assets/problem_sol.png){width=80}

---


# PYQ-;
- ![question pattern 1](assets/pyq_AI1.png){width=80}
-  ![quetsion pattern 2](assets/question%20_practise_2.png){width=80}




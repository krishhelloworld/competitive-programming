# AI
- Advnatages and Disadvantages i have not done prepare by your own .


## Definition -;

>`HUMANIZATION`-;
-> creating machine/program that can ***learn,act ,think*** and work like human(Better
decesion making)

-> perform tasks like ***understanding language, thinking,problem solving strategies ,perception ,human reasoning,learning*** (calculate the future paths)

-> create ***automation***
-> build ***agents*** to work in environment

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
## ![branches of AI](assets/branches_of_ai.png){width=80}

## HISTORY OF AI -;

## ROLE OF AI IN NLP-;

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

## TYPES OF AGENTS-;

### Simple Reflex Agents-;

- Works like if 0else statements .
- Dont have past history

#### Working  -;

```java
┌────────────────────────────── AGENT ──────────────────────────────┐
│                                                                   │
│                         SENSORS                                   │
│                            ↓                                      │
│              ┌─────────────────────────────┐                      │
│              │ WHAT THE WORLD IS LIKE NOW  │                      │
│              │                             │                      │
│              │ Receives current percepts   │                      │
│              │ from the environment.       │                      │
│              │ Does not use past           │                      │
│              │ observations or experiences.│                      │
│              └──────────────┬──────────────┘                      │
│                             ↓                                     │
│  ┌────────────────────┐  ┌─────────────────────────────┐           │
│  │ CONDITION–ACTION   │→ │ WHAT ACTION SHOULD I DO NOW?│           │
│  │ RULES              │  │                             │           │
│  │                    │  │ Matches the current percept │           │
│  │ Predefined IF–THEN │  │ with predefined rules and   │           │
│  │ rules to select    │  │ selects the appropriate     │           │
│  │ an action.         │  │ action.                     │           │
│  └────────────────────┘  └──────────────┬──────────────┘           │
│                                         ↓                          │
│                                    ACTUATORS                       │
│                                         │                          │
└─────────────────────────────────────────┼──────────────────────────┘
                                          │ Actions
                                          ↓
                 ┌─────────────────────────────────────┐
                 │            ENVIRONMENT              │
                 │                                     │
                 │ Receives actions performed by the  │
                 │ agent and changes accordingly.     │
                 │                                     │
                 │ Provides new percepts through      │
                 │ sensors. The process repeats      │
                 │ continuously.                      │
                 └──────────────────┬──────────────────┘
                                    │
                                    └──── Percepts ────→ SENSORS
```
#### Examples-;

---
### Simple Reflex Agents-;

#### Working  -;

#### Examples-;
---

### Simple Reflex Agents-;

#### Working  -;

#### Examples-;
---

### Simple Reflex Agents-;

#### Working  -;

#### Examples-;
---

### Simple Reflex Agents-;

#### Working  -;

#### Examples-;

## learning Agent-;
- performance element -> caluculat the confidence score of the model
- critic -> take the feed back 
- learning element -> re evalutate the model change the weights 
- problem generator

---
## PROBLEM SOLVING IN AI-;

> **EXAMPLE PATH FINDING PROBLEMS-;**
 -   ![](assets/state_space.png){width=60}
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




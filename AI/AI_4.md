# UNIT 4-;
> **Architecture Intelligent Agents — Agent communication — Negotiation and Bargaining —**
**Argumentation among Agents — Trust and Reputation in Multi-agent systems**

## 1) ARCHIECTURE  FOR INTELLIGENT AGENT-; 

- Structure of the model such that 
    - how the agents perceive from the environment , make decision and take actions.
1) RECATVIE ARCITECTURE -: (line following robot(simple reflexive agents)
2) REASONING ARCHITECTURE -; (Nasa mars rover, percieve env, take decesion)
3) HYBRID ARCHITECTURE -; (CAR -: Traffic light , cars arround him, route planning)
4) LAYERED ARCHTECTURE -; (have layers like in learning agent)
5) BEHVAIOUR ARCHTECTURE -; (to mimic someone behaviour like robotic dog,bird drones)
6) LEARNING ARCHITECTURE -; (AlphaGO uses Neural Network)
### :FIX:[Definition](AI_1.md#L17)-;
### :FIX:[ROLE OF AI AGENTS](AI_1.md#L46) -;
### :FIX:[TYPES OF AGENTS](AI_1.md#L94)-;

## 2) AGENTS COMMUNICATION-;

- exchange of information in software/server [agents](AI_4.md#L29) 
- Agents language -: FIFA-ACL , KQLM,etc


|Basis | KQML | FIPA-ACL|
|----|---|---|
|Full form | Knowledge Query and Manipulation Language | Foundation for Intelligent Physical Agents ACL|
|____|_____|_____|
|Developed by | DARPA Knowledge Sharing Effort | FIPA |  
|____|_____|_____|
|Purpose | Knowledge sharing between agents | Standardized agent communication|
|____|_____|_____|
|Message types | Performatives such as ask, tell, achieve | Performatives such as inform, request, agree|
|____|_____|_____|
|Standardization | Research-based communication language | FIPA standardized communication language|
|____|_____|_____|
|Usage | Knowledge-based systems | Multi-agent systems|
|____|_____|_____|
|Example | Asking and sharing information | Requesting and agreeing to perform actions|


### Comparison of KQML and FIPA-ACL

| Feature | KQML | FIPA-ACL |
|---|---|---|
| **1. Flexibility** | 🟢 **Advantage:** More flexible in designing knowledge-sharing communication. | 🔴 **Disadvantage:** Follows defined specifications, so customization can be more restricted. |
|____|_____|_____|
| **2. Standardization** | 🔴 **Disadvantage:** Different implementations may interpret messages differently. | 🟢 **Advantage:** Provides formally standardized message structures and semantics. |
|____|_____|_____|
| **3. Knowledge Brokers** | 🟢 **Advantage:** Provides broker performatives to help agents locate required knowledge. | 🔴 **Disadvantage:** Does not provide the same KQML-specific broker performatives. |
|____|_____|_____|
| **4. Task Coordination** | 🔴 **Disadvantage:** Does not define standardized interaction protocols like FIPA's Contract Net. | 🟢 **Advantage:** Supports standardized protocols for negotiation and task allocation. |
|____|_____|_____|
| **5. Conversation Management** | 🔴 **Disadvantage:** Has less standardized support for managing complex multi-step conversations. | 🟢 **Advantage:** Supports conversation tracking using conversation identifiers and protocol fields. |
|____|_____|_____|
| **6. Knowledge Exchange** | 🟢 **Advantage:** Designed especially for knowledge querying and sharing. | 🔴 **Disadvantage:** Its main design focus is broader standardized agent communication rather than specialized knowledge-broker operations. |
|____|_____|_____|
| **7. Implementation** | 🟢 **Advantage:** Can be implemented with relatively flexible communication mechanisms. | 🔴 **Disadvantage:** Requires developers to understand and follow formal specifications. |


### TYPES OF COMMUNICATION-;

#### EXPLICIT-;


#### IMPLICIT-; 

## NEGOTIATION AND BARGAINNING-;

### PROBLEMS IN INTERACTION -;(3)

####  MULTI-AGENTS-;
- now each agents has it own goals to achieve
- they need each other interaction.
- ||:WARN:|| DEADLOCK, LONG QUEUE,
#### RESOURCE ALLOCATION-; 

- every agents wants to allocate resource to complete their works 
- which cant be satisfied for all agents.
> `EXAMPLE NETWORK BANDWIDTH ALLOCATION `-> multiple streaming service wants to negotiate for the bandwidth to provide smooth service .

#### JOINT DECISION PROCESS-;

- NEGOTIATION AND BARGAINNING to each other in agents allow them to reach their
  goals.
> EXAMPLES-; see cars as ai tesla agents they are in traffic: now difference car have to negotiate to take back ,to let go ,to remove the obstacle and each can go by one
### WORKING OF NEGOTIATION-; (3)

1) Communication Language -:Agents predefined Language to communicate (Stock predicting bot)(FIPA-ACL,KQML) 
2) Negotiation Protocol-;
    - set of rules before during negotiation.
    - How negotiation happens:
        * All three agents request memory from the resource manager.
        * The resource manager checks available memory.
        * Agents submit their requirements or proposals.
        * The system follows allocation rules to decide which requests can be fulfilled.
        * The selected agents receive resources.

1) Decision Making -;(2 cars going in Narrow road , then one of them have to wait )
### ATTRIBUTES FOR NEGOTIATION-;(4)

i) `EFFICIENCY -;` (not be greedy -> no over allocate resources) 
ii) `STABILITY-;`  (never deviate from signed agreement )
iii) `SYMMETRY-;` (not be baised with one agent)
iv)  `SIMPLICITY-;`  (ask with minimum requirements)

## Agruementation as Communication-;
1) Reasoning and justification
2) Positive Debate 

### TYPES OF ARGUEMENT -;
1) INFORMATIONAL ARGUEMENT -; [air index quality is high ,not good to play outside]
2) Motivational -; 
3) SOCIAL -; [cant play loud music at night , neighbors can be disturbed.]
4) Practical -; use your memorial data (facts) , [if you want to play, complete your work early]

## TRUTH AND REPUTATION-;

- this requires integrity and consistency of agents.
- EXAMPLES: here ai system that manages traffics suddenly got traffic alert by gmaps (integrity) then it checks the current data (maybe there is group of student haveing there navigation on eating something in restaurent)
1) Well founded Agents(deals with correct knowledge like wikipedia)
2) Consistency and completeness 

# EXTRA DEFINITION-;

:FIX: AGENTS-;
- Recieve information
- Make decesions
- Communicate with other agents.
- Perform tasks 


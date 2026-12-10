# UNIT 3: Logical Statements-;
- ADVANATAGES AND DISADVANTAGES ARE NOT WRITTEN LEARN BY YOURSELF FROM THE PDF
## PROPOSITION LOGIC-;(9)

### definition -;`(characaterics and disadvantages)`
- this deals with simples form of ai -> comes with `statement` which have `true or false` type of indentity .
- this is used to give `logical and reasoning answer .`
- it have `definitive truth value`(either be truth or false value)
- cannot represent the relation between the objects.

#### examples-;
- ![examples of proposition](assets/examples_proposition.png){width=80}
- 100% truth data -> 1+3 = 4 
- not 100% truth data-> x+y=4,x+4=4, how are you??

### application of propositional logic -;

- expert system 
- Digital circuit system
- logical systems

### Componenets of Propositional Logic-;

#### Proposition (Atomic Sentence)-;
-> Simple Sentence Represented by a symbol.
-> P,Q,R,A,B (P-> It is raining.)

#### Logical Connectives 

 #####     c) Not   #WARN: *`opposite of the statement`*

 #####     a) And - #WARN: *` both should be true`*

 #####     b) OR  #WARN: *` - atleast one should be true` *

 #####     d) Implication   #WARN: *`if p is true then the q should be also true (if it's false then we dont care)`*
#OPTIM: *`(karma agar acha kiya ho toh awahsya achha milega)`*

 #####     e) BiConditional   #WARN: *`Xor -> if p and q matches then true `*

### OPERATOR PRECEDANCE -;#WARN:`(In order of above definition of all Logical Connectives)[NAUIB]`
### KNOWLEDGE REPRESENTATION-; (Modules Ponnes)
### Infrence Rules-;

#FIX: **1) Modus Pones-;**
- P->Q  , if p exists then the as the conclusion the q exists
- if it rains then the road are wet.

#FIX: **1) Modus Tollens-;**
- P-> Q , it p is not true then the q is not true 
- if it not rains then the roads are not wet.

### TAUTOLOGY-;
#OPTIM: - A statement which is always true.
- P V -P -> True P

### CONTRADICTION -;
#OPTIM: - A statement that is always false.
- P V -P -> True -P -> False P

### TIME COMPLEXITY-;
- for 'n' Proposition.
- number of possible truth assignments=2^n.

---
## FIRST ORDER LOGIC-;

### DEFINITION-;
- unlike the proposition one , which works on true or false , first order can **`also describe what ,how ,who,etc.`**.
- it is highly expressive statements.

#FIX: **VaRBE²Q**
-  ![Difference Propositional Logic VS First Order Logic](assets/diff_proposition_FirstOrder.png){width=80}[VaRBE²Q]
- here the first order can describe the **`objects and there relation `**between them. 
* examples 
- Every human is mortal .
- ∀x Human(x)-> Mortal(x).
- For every x, if x is a human then x is mortal.

###  APPLICATION OF  FOL-;

 - Robotics
 - NLP
 - Questions Answering system

###  Components of First Order Logic-;

- ![Components of fol](assets/Components_of_FOL.png){width=190}
1) Constants -> `specific object.`
2) Variables -> `unknown object.`
3) Predicate -> `describe about the properties of object.`
4) Functions -> `return an object.`
5) Quantifiers -> `how many objects satisfies the condition ->(`Universal `∀`, Existential `∃`)`
• ∀x Human(x) → Mortal(x) ->  Meaning:Every human is mortal
• ∃x Student(x) ->   g:There exists at least one student. 

### KNOWLEDGE REPRESENTATION-; (Modules Pones)

### Inference Rule-;


| Rule | Simple meaning | Example |
| --- | --- | --- |
| Modus Ponens | Apply a condition | Rain → Wet road |
| ____________________________ | __________________________|__________________________ |
| Universal Instantiation | General to specific | All humans → Ram |
| ____________________________ | __________________________|__________________________ |
| Existential Instantiation | Existence to a new name | Some student → Student(A) |

### TIME COMPLEXITY-;

- These are expensive computational , there is no general case of complexity in this 
- Depends on the algorithm used

---
## Next Topic-;

| Feature | Syntax | Semantics | Inference |
| --- | --- | --- | --- |
| Main question | Is it written correctly? | Is it true or false? | What can we conclude? |
| Purpose | Form valid expressions | Assign truth values | Generate new knowledge |
| Output | Well-formed formulas (WFF) | Truth value (True/False) | New facts or conclusions |
| Focus | Grammar | Interpretation | Reasoning |
| Example | P -> Q| Determines whether P -> Q is true | From P -> Qand P conclude Q|

Easy way to remember:

- Syntax: P -> Q is a correctly written formula.
- Semantics: If P is true and Q is false, then P -> Q is false.
- Inference: If P and P -> Q are true, we conclude Q.

---
## SYNTAX-;

### DEFINITION-;
- Its grammar to write logical statements.
### Needs of Syntax-; 
### Components Of Syntax-;

1) Constants(| P, Q, R | x, y, z | ∧, ∨, ¬, → )
2) Variables
3) Logical Connectives
4) Paranethesis
5) Well Formed Formula
#OPTIM: Valid Examples `¬P`, ` (P ∧ Q)`
#FIX:  Invalid Examples  `→ P Q` , `P ∧`

---
## SEMANTICS-;
## INFERENCES-;  

```java
Knowledge Base (Facts + Rules)
↓
Inference Engine
↓
Apply Logical Rules
↓
new Conclusion
```
### TYPES OF INFERENCES-;

#### 1) DEDUCTIVE INFERENCE-;
- rules-> fact -> Conclusion 
-  EX-;
    * rules  - `All humans are mortal `.
    * facts -  `ram is human ` .
    * conclusion - ram is mortal.

#### 2) INDUCTIVE INFERENCE-;
- Observation leads to the conclusion
- EX -;
    * Crow1 is black .
    * Crow2 is black .
    * Crow3 is black .
    * Conclusions- Crows are black .

#### 3) ABDUCTIVE INFERENCE-;
- Possibly the best Explanation.
- Ex -;
    * ` The roads are wet.`
    * Possibility : `It may have rained.`
    * the conclusions is not certain its the best possible explanation.

### Common Types of Inference-;

1) MODULES PONES
2) MODULES TOLLENS
3) Hypothetical syllogism (A-> B, B-> C, A-> C)
4) Resolution (Eliminate the contemporary literal )

### APPLICATION -; (same as the First order logic)

## KNOWLEDGE BASED AGENTS-;

- 

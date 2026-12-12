```java
                    ONTOLOGICAL REASONING(Abductive Inferences)
                              |
                              v
                Deriving New Knowledge Using
                 Ontology and Logical Rules
                              |
                              v
                    NEED FOR REASONING
                              |
          +-------------------+-------------------+
          |                   |                   |
          v                   v                   v
     Infer New            Answer User        Classify Objects
     Knowledge              Queries
          |                   |                   |
          +-------------------+-------------------+
                              |
                              v
                     Detect Inconsistencies
                              |
                              v
                     Intelligent Decisions


-------------------------------------------------------------------
 1)                WORKING OF REASONING
                              |
                              v
                  +-----------------------+
                  | STEP 1: CREATE ONTOLOGY|
                  | Classes, Properties,   |
                  | Relationships and Rules|
                  +-----------------------+
                              |
                              v
                  +-----------------------+
                  | STEP 2: STORE FACTS   |
                  |     Knowledge Base    |
                  +-----------------------+
                              |
                              v
                  +-----------------------+
                  | STEP 3: APPLY RULES    |
                  |    Reasoning Engine   |
                  +-----------------------+
                              |
                              v
                  +-----------------------+
                  | STEP 4: INFER NEW     |
                  |      KNOWLEDGE        |
                  +-----------------------+
                              |
                              v
                  +-----------------------+
                  | STEP 5: ANSWER QUERIES|
                  |     OR MAKE DECISIONS |
                  +-----------------------+
                              |
                              v
                      NEW KNOWLEDGE

-------------------------------------------------------------------

 2)                    EXAMPLE
                    (DOG ONTOLOGY)
                              |
                              v
                      Dog is a Mammal
                              |
                              v
                    Mammal is an Animal
                              |
                              v
                      Tommy is a Dog
                              |
                              v
                         REASONING
                              |
               +--------------+--------------+
               |                             |
               v                             v
         Tommy is a Mammal             Tommy is an Animal
               |                             |
               +--------------+--------------+
                              |
                              v
                         CONCLUSION
               Tommy is an Animal even though
                it was not explicitly stored.


-------------------------------------------------------------------
  3)             TYPES OF ONTOLOGICAL REASONING
                              |
        +---------+----------+----------+----------+----------+
            |          |          |          |          |         
            v          v          v          v          v          
   CLASSIFICATION   INSTANCE   CONSISTENCY  QUERY    SUBSUMPTION
                    CHECKING   CHECKING    ANSWERING
            |          |          |           |          |
            v          v          v           v          v
       Identify    Check      Detect      Answer     Determine
       correct     object     Contradic-  Questions  Subclass
       class       membership tions       using      Hierarchy
                                         Ontology
            |          |          |           |          |
            v          v          v           v          v
       Dog(Tommy) Is Tommy    Bird(Tweety)  Which     Dog is a
          |       an Animal?  CannotFly     students  Mammal
          v          |        Bird->CanFly  study AI?    |
       Animal       v          |             |           v
       (Tommy)     YES         v             v         Mammal is
                           Check for    Matching        Animal
                           Inconsistency Students       |
                                                        v
                                                 Dog is Animal


-------------------------------------------------------------------
   4)            COMPONENTS USED IN REASONING
                              |
             +----------------+----------------+
             |                |                |
             v                v                v
          ONTOLOGY       KNOWLEDGE BASE    REASONING ENGINE
             |                |                |
             v                v                v
        Knowledge Model   Stores Facts     Applies Logical
                                               Rules
                              |
                              v
                       INFERENCE RULES
                              |
                              v
                       Derives New Facts
```

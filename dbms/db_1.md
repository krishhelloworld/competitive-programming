# INTRODUCTION TO BDMS-;

## DBA-;(8)
- handling the database require `managing and keeping it under insepection`
  on managing and security 
- making the `documentation` of the database (over schemas ,Architecture ,function
  procedural,backup policies and disaster recovery plan)
- taking database `related decesion `over the problems

| TYPES | Action | Action |
| -- | -- | -- |
| `Administrative DBA`(4) | **keep the server and function database running** | *data backup ,data migration,data security(giving permission to access data),troubleshoot performance,etc*|
|---------------|-------------------------_-|--------------------|
| `Cloud DBA`(1) | **keep the data on cloud server to to handle 24x7 times** | reduce the chance of data loss and keeps the data backup recovery  |
|---------------|-------------------------,-|--------------------|
| `Application DBA`(1) | **interact with the real data using queries inside database software** | insertion,updation,reterival,analysis|


---

## DATABASE USERS-;

1) **` DBA`**
2) **` SYSTEM ANALYST `**(understanding business requirements and translating them into technical database solutions.)
3) **` APPLICATION PROGRAMME `**(the person who created the postgresql for there own company manage application)
4) **` NAIVE USERS `**(real app users)
5) **` SOPHISTICATED USERS `**(postgresql one->use query )
6) **` TEMPORARY USERS`**
7) **` SPECIALIZED USERS `**(the one who do occasionally complex work like writing complex functional procedural )
8) **` DATABASE DESIGNERS `**(the one who structure the whole database -> table
constraints there relation with other table)

---
## DBMS VS FILE SYSTEM -;
1) Structure
2) Data Redundancy
3) Backup and Recovery
4) Security Constraints
5) Complexity
6) Query processing
7) Cost
8) User Access
9) Sharing
10) Attributes

---

## DATABASE ABSTRACTION(DA)-;

- hiding the irrevalent part from the user end
- keeps the implementation hidden from the user 
- ![data abstraction image with the views and physical and logical database](assets/data_abstraction.png){width=70}

 ```sql
    CREATE VIEW Billing_View AS
    SELECT Patient_ID, Name, Bill_Amount, Insurance_ID
    FROM Patients;

 ```

| PHYSICAL | LOGICAL | VIEWS |
| -- | -- | -- |
|`It is lowest level of DA -> how the data is stored`| **intermediate level of da ,-> what/which data is stored** | *data backup ,data migration,data security(giving permission to access data),troubleshoot performance,etc*|
|---------------|-------------------------_-|--------------------|
| `Data Strucutre/design at lowest level ,how the data stored (memory allocation),how the data accessed`| **what type of data is present in db and there realtionship** | *views have different data to view for the current user* |
|---------------|-------------------------,-|--------------------|
| `DBA decedes data orgranization,data storage details,space alloaction` | **Programmers generally deals with -> queries to handle database ,table structure/constraints and relationship** | *[the view level gives access to the user to see the specific data](https://share.google/aimode/Dpn8S83vT10OuTx6K)*|



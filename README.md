# CPP-Entity-Component-System
Learning how to build an entity component system and about its architecture

# Features
- Custom entity types, comparing of non same entity id's throws compilation error
- The ability to create entities and get info about entities
- Dynamically fills empty entity slots created when an entity is destroyed
- A flag that limits the max amount of entities
    - Currently unusable since there is no way to return either a value or an error and I wasn't comfortable using tutorial code at the time, just sends a printf statement into the console...

# To be added
- Components for said entities
- Systems for said components
- Returning errors / whether an entity is bad or good.
#include "ecs/entity_manager.hpp"
#include <cstdio>

int main(int argc, const char** argv){
    EntityManager entity_manager;
    EntityID entity_1 = entity_manager.CreateEntity();
    EntityID entity_2 = entity_manager.CreateEntity();
    EntityID entity_3 = entity_manager.CreateEntity();

    printf("Entity id: %d\n", entity_1.Get());
    printf("Entity id: %d\n", entity_2.Get());
    printf("Entity id: %d\n", entity_3.Get());

    printf("EntityCount: %d\n", entity_manager.EntityCount());

    entity_manager.DestroyEntity(entity_1);

    printf("EntityCount: %d\n", entity_manager.EntityCount());

    entity_manager.DestroyEntity(entity_2);

    printf("EntityCount: %d\n", entity_manager.EntityCount());

    entity_manager.DestroyEntity(entity_3);

    printf("EntityCount: %d\n", entity_manager.EntityCount());

    auto entity_4 = entity_manager.CreateEntity();
    printf("Entity id: %d\n", entity_4.Get());


    return 0;
}
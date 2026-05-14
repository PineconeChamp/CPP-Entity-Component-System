#include "ecs/entity_manager.hpp"
#include "ecs/ecs_constants.hpp"
#include "ids.hpp"
#include <cstdio>

EntityID EntityManager::CreateEntity(){

    if(EntityCount() >= MAXIMUM_ENTITY_COUNT){
        printf("MAX ENTITY COUNT REACHED");
    }
    // If there are any free slots available we use them.
    if(!free_slots_.empty()){
        auto& id = free_slots_.front();
        EntityID entity_id{id};
        free_slots_.pop();
        return entity_id;
    }
    return EntityID{entity_count_++};
}

void EntityManager::DestroyEntity(EntityID entity_id){
    free_slots_.push(entity_id.Get());
}

size_t EntityManager::EntityCount(){
    return entity_count_ - free_slots_.size();
}
#ifndef INCLUDE_ENTITY_MANAGER_HPP
#define INCLUDE_ENTITY_MANAGER_HPP

#include <queue>

#include "ids.hpp"

// Entity Manager is responsible for creating entities, removing/destroying entities
// Entity Manger will need to make sure that we dont create too many entities for the specific game or platform
class EntityManager{
    public:
        EntityID CreateEntity();
        void DestroyEntity(EntityID entity_id);
        size_t EntityCount();
    private:
        size_t entity_count_ = 0;
        std::queue<size_t> free_slots_;
};

#endif // INCLUDE_ENTITY_MANAGER_HPP
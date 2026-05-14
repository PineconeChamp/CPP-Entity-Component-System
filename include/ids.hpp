#ifndef INCLUDE_IDS_HPP
#define INCLUDE_IDS_HPP

#include <stdint.h>

template<typename T, typename Tag>
class ID{
    public:
    constexpr ID(const T& identifier) : id_(identifier){}

    constexpr bool operator==(const ID<T, Tag>& other) const {return id_ == other.id_; }

    const T& Get() const {return id_;}

    private:
    T id_;
};

struct EntityTag
{
};
using EntityID = ID<size_t, EntityTag>;

struct HumanTag
{
};
using HumanID = ID<size_t, struct HumanTag>;

#endif // INCLUDE_IDS_HPP

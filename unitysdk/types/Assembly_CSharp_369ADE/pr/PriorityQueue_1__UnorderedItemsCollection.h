#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Octree::Common {
namespace offsets {
struct PriorityQueue_1__UnorderedItemsCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PriorityQueue_1__UnorderedItemsCollection_TypeDefinitionIndex = 50820u;
#pragma pack(push, 1)
class PriorityQueue_1__UnorderedItemsCollection : public ::Il2CppObject {
public:
    using Enumerator = ::RPGTools::Octree::Common::PriorityQueue_1__UnorderedItemsCollection__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPGTools::Octree::Common

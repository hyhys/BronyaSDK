#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bf/BFOGLEGJOLK.h"

namespace RPG::GameCore {
namespace offsets {
struct TableLRUCache_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11166u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TableLRUCache_2_TypeDefinitionIndex = 11166u;
#pragma pack(push, 1)
class TableLRUCache_2 : public ::Il2CppObject {
public:
    using LRUEntity_2 = ::RPG::GameCore::TableLRUCache_2__LRUEntity_2;
    using CacheOperation = ::RPG::GameCore::TableLRUCache_2__CacheOperation;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GameCore

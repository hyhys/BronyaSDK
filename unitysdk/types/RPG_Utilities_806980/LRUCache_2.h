#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LRUCache_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36973u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LRUCache_2_TypeDefinitionIndex = 36973u;
#pragma pack(push, 1)
class LRUCache_2 : public ::Il2CppObject {
public:
    using CacheOperation = ::RPG::Client::LRUCache_2__CacheOperation;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client

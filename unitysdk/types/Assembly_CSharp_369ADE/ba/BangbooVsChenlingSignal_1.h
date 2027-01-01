#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingSignal_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingSignal_1_TypeDefinitionIndex = 82643u;
#pragma pack(push, 1)
class BangbooVsChenlingSignal_1 : public ::Il2CppObject {
public:
    using Subscription = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingSignal_1__Subscription;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame::BangbooVsChenling

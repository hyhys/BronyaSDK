#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RollShopGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RollShopGroupType : ::System::Int32 {
    None = 0,
    T1Group = 1,
    T2Group = 2,
    T3Group = 3,
    T4Group = 4,
    SecretGroup = 5,
    SpecialGroup = 6,
};
static_assert(sizeof(RollShopGroupType) == 0x4, "RollShopGroupType enum size mismatch");
} // namespace RPG::GameCore

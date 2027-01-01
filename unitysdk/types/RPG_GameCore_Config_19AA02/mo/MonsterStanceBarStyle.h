#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterStanceBarStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25804u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterStanceBarStyle : ::System::Int32 {
    Invalid = 0,
    Default = 1,
    WhiteBox = 2,
    RedStance = 3,
};
static_assert(sizeof(MonsterStanceBarStyle) == 0x4, "MonsterStanceBarStyle enum size mismatch");
} // namespace RPG::GameCore

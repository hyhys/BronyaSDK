#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterEnergyBarNumColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25904u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterEnergyBarNumColor : ::System::Int32 {
    Keep = 0,
    Normal = 1,
    Golden = 2,
};
static_assert(sizeof(MonsterEnergyBarNumColor) == 0x4, "MonsterEnergyBarNumColor enum size mismatch");
} // namespace RPG::GameCore

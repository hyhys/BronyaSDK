#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterWeaknessSpecialType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25909u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterWeaknessSpecialType : ::System::Int32 {
    SilverWolf999 = 0,
};
static_assert(sizeof(MonsterWeaknessSpecialType) == 0x4, "MonsterWeaknessSpecialType enum size mismatch");
} // namespace RPG::GameCore

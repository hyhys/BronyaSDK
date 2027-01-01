#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonsterHUDVisibleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25792u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterHUDVisibleType : ::System::Int32 {
    Default = 0,
    OnlySpecialMark = 1,
};
static_assert(sizeof(MonsterHUDVisibleType) == 0x4, "MonsterHUDVisibleType enum size mismatch");
} // namespace RPG::GameCore

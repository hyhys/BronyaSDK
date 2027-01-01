#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GroupLocalTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25667u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GroupLocalTargetType : ::System::Int32 {
    NPC = 0,
    Monster = 1,
    Prop = 2,
    LittleGame = 3,
    District = 4,
};
static_assert(sizeof(GroupLocalTargetType) == 0x4, "GroupLocalTargetType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNpcLookAtTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18144u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNpcLookAtTargetType : ::System::Int32 {
    Npc = 0,
    Prop = 1,
    Anchor = 2,
};
static_assert(sizeof(LevelNpcLookAtTargetType) == 0x4, "LevelNpcLookAtTargetType enum size mismatch");
} // namespace RPG::GameCore

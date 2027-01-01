#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueAeonEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15245u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueAeonEffectType : ::System::Int32 {
    None = 0,
    AddMazeBuff = 1,
    ModifyBuffProbability = 2,
};
static_assert(sizeof(RogueAeonEffectType) == 0x4, "RogueAeonEffectType enum size mismatch");
} // namespace RPG::GameCore

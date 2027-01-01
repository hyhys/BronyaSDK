#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierTriggerType : ::System::Int32 {
    None = 0,
    EnterChessRogueCell = 1,
    EnterChessRogueRow = 2,
};
static_assert(sizeof(ModifierTriggerType) == 0x4, "ModifierTriggerType enum size mismatch");
} // namespace RPG::GameCore

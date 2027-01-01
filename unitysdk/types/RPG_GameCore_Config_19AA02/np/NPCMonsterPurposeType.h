#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NPCMonsterPurposeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NPCMonsterPurposeType : ::System::Int32 {
    Normal = 0,
    FarmElement = 1,
    RogueRelic = 2,
};
static_assert(sizeof(NPCMonsterPurposeType) == 0x4, "NPCMonsterPurposeType enum size mismatch");
} // namespace RPG::GameCore

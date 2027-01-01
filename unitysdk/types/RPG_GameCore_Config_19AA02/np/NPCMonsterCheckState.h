#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NPCMonsterCheckState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NPCMonsterCheckState : ::System::Int32 {
    Unknow = 0,
    Alive = 1,
    Dead = 2,
    Escape = 3,
};
static_assert(sizeof(NPCMonsterCheckState) == 0x4, "NPCMonsterCheckState enum size mismatch");
} // namespace RPG::GameCore

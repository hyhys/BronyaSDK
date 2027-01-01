#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelDataComponent__PerMonster__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59956u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelDataComponent__PerMonster__State : ::System::Byte {
    Ready = 0u,
    Summoned = 1u,
    Dead = 2u,
    Passed = 2u,
};
static_assert(sizeof(LevelDataComponent__PerMonster__State) == 0x1, "LevelDataComponent__PerMonster__State enum size mismatch");
} // namespace RPG::GameCore

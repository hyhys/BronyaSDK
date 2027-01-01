#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DynamicStageBattleEventMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25780u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicStageBattleEventMode : ::System::Int32 {
    Normal = 0,
    ReplaceNext = 1,
    ReplaceAllVisible = 2,
};
static_assert(sizeof(DynamicStageBattleEventMode) == 0x4, "DynamicStageBattleEventMode enum size mismatch");
} // namespace RPG::GameCore

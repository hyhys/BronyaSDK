#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleInitPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11399u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBattleInitPosition : ::System::Int32 {
    Front = 0,
    Middle = 1,
    Back = 2,
};
static_assert(sizeof(ChenLingBattleInitPosition) == 0x4, "ChenLingBattleInitPosition enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct QuitBattleSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61413u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuitBattleSubType : ::System::Int32 {
    Normal = 0,
    EvolveBuildGiveUp = 1,
};
static_assert(sizeof(QuitBattleSubType) == 0x4, "QuitBattleSubType enum size mismatch");
} // namespace RPG::GameCore

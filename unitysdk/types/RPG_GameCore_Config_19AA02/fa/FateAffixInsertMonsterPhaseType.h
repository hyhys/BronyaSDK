#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateAffixInsertMonsterPhaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateAffixInsertMonsterPhaseType : ::System::Int32 {
    Unknown = 0,
    Early = 1,
    Middle = 2,
    Late = 3,
    NewBattleWave = 4,
};
static_assert(sizeof(FateAffixInsertMonsterPhaseType) == 0x4, "FateAffixInsertMonsterPhaseType enum size mismatch");
} // namespace RPG::GameCore

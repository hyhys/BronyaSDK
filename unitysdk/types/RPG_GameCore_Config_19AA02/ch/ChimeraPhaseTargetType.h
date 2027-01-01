#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraPhaseTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13450u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraPhaseTargetType : ::System::Int32 {
    None = 0,
    NoTarget = 1,
    BeatTeam = 2,
    TargetRank = 3,
};
static_assert(sizeof(ChimeraPhaseTargetType) == 0x4, "ChimeraPhaseTargetType enum size mismatch");
} // namespace RPG::GameCore

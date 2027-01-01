#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MuseumMissionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumMissionType : ::System::Int32 {
    None = 0,
    PerfectTurn = 1,
    SingleTurnExp = 2,
    TurnsExp = 3,
    AreaLevel = 4,
    StuffCnt = 5,
    ExhibitCnt = 6,
};
static_assert(sizeof(MuseumMissionType) == 0x4, "MuseumMissionType enum size mismatch");
} // namespace RPG::GameCore

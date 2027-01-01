#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonTeamSaveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournRelicCocoonTeamSaveType : ::System::Int32 {
    Normal = 0,
    PlayerReturnTrial = 1,
};
static_assert(sizeof(RogueTournRelicCocoonTeamSaveType) == 0x4, "RogueTournRelicCocoonTeamSaveType enum size mismatch");
} // namespace RPG::Client

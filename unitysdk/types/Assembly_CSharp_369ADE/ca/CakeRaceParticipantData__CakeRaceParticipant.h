#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CakeRaceParticipantData__CakeRaceParticipantType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65679u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceParticipantData__CakeRaceParticipantType : ::System::Int32 {
    Invalid = 0,
    Player = 1,
    Npc = 2,
};
static_assert(sizeof(CakeRaceParticipantData__CakeRaceParticipantType) == 0x4, "CakeRaceParticipantData__CakeRaceParticipantType enum size mismatch");
} // namespace RPG::Client

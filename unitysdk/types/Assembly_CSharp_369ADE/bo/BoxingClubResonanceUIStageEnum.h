#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BoxingClubResonanceUIStageEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65572u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoxingClubResonanceUIStageEnum : ::System::Int32 {
    SelectResonanceBuff = 1,
    EditTeamMode = 2,
    SelectOptionalBuff = 3,
    WaitingBattle = 4,
};
static_assert(sizeof(BoxingClubResonanceUIStageEnum) == 0x4, "BoxingClubResonanceUIStageEnum enum size mismatch");
} // namespace RPG::Client

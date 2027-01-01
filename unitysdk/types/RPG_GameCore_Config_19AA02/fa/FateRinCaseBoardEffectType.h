#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25568u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCaseBoardEffectType : ::System::Int32 {
    None = 0,
    AvatarSwitch = 1,
    AvatarShow = 2,
    AvatarHide = 3,
    GrailShow = 4,
    TeamShow = 5,
    HouguMaybeShow = 6,
    HouguShow = 7,
    NameShow = 8,
    NameRefresh = 9,
    LineShow = 10,
    MasterTagShow = 11,
    MasterTagHide = 12,
};
static_assert(sizeof(FateRinCaseBoardEffectType) == 0x4, "FateRinCaseBoardEffectType enum size mismatch");
} // namespace RPG::GameCore

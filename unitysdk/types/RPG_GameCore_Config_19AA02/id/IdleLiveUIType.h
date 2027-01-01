#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IdleLiveUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10624u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveUIType : ::System::Int32 {
    None = 0,
    LightHud = 1,
    DarkHud = 2,
    TeamList = 4,
    RightTab = 8,
    Danmu = 16,
    DmgText = 32,
    DmgTextAndDanmu = 48,
    DmgTextAndDanmuAndTeamList = 52,
    DmgTextAndDanmuAndTeamListAndRightTab = 60,
    All = 63,
};
static_assert(sizeof(IdleLiveUIType) == 0x4, "IdleLiveUIType enum size mismatch");
} // namespace RPG::Client

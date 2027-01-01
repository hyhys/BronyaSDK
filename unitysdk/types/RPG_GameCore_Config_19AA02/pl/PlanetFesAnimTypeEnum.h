#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAnimTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesAnimTypeEnum : ::System::Int32 {
    Unkown = 0,
    OnIdle = 1,
    OnLevelUp = 2,
    OnStarUp = 3,
    OnGotDeliver = 4,
    OnAvatarEvent = 5,
    OnStartWork = 6,
    OnGenBuff = 7,
    OnSingleClick = 8,
    OnMultiClick = 9,
    OnEnterManage = 10,
    OnNewAvatar = 10,
};
static_assert(sizeof(PlanetFesAnimTypeEnum) == 0x4, "PlanetFesAnimTypeEnum enum size mismatch");
} // namespace RPG::GameCore

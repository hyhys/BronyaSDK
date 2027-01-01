#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAssistantMessageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12691u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesAssistantMessageType : ::System::Int32 {
    LargeBonusAppear = 1,
    LittleOrMiddleBonusAppear = 2,
    PlanetFesLandAvailableForPurchase = 3,
    CanPlanetFesLevelUp = 4,
    CanPlanetFesSkillLevelUp = 5,
    PlanetFesEventProgressLeft = 6,
    PlanetFesBusinessDayFinished = 7,
    GetMissionReward = 8,
    TakenMission = 9,
    PamCargo = 10,
    AvatarEvent = 11,
    CanGacha = 12,
    CanCollectCoin = 13,
    CanAvatarLevelUp = 14,
    ReachPlanetFesLevel = 15,
};
static_assert(sizeof(PlanetFesAssistantMessageType) == 0x4, "PlanetFesAssistantMessageType enum size mismatch");
} // namespace RPG::GameCore

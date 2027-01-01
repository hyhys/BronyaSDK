#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HudType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14294u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HudType : ::System::Int32 {
    None = 0,
    Phone = 1,
    Map = 2,
    Mission = 3,
    Message = 4,
    Guide = 5,
    Chat = 6,
    QuickEntrance = 7,
    MissionTrace = 8,
    Team = 9,
    Joystick = 10,
    ActionNormal = 11,
    Buff = 12,
    Attack = 13,
    Skill = 14,
    Run = 15,
    StoryLine = 16,
    Talk = 17,
    ActivityInvite = 18,
    SkillMP = 19,
    ActionSkillTag = 20,
    ActionDrone = 101,
    WolfBro = 102,
    OnlinePlayRoomManagement = 420,
};
static_assert(sizeof(HudType) == 0x4, "HudType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VoicePlayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10938u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VoicePlayType : ::System::Int32 {
    Story = 0,
    Cutscene = 1,
    NPC_Near = 3,
    NPC_Normal = 4,
    NPC_Far = 5,
    Archive = 6,
    MissionTalk_3d = 7,
    BroadcastNear = 8,
    BroadcastNormal = 9,
    BroadcastFar = 10,
    BroadcastUltraFar1 = 11,
    BroadcastUltraFar2 = 12,
    BroadcastUltraFar3 = 13,
    StoryNew = 14,
    NPC_Near_NoDuck = 15,
    NPC_Normal_NoDuck = 16,
    NPC_Far_NoDuck = 17,
    SystemReverb1 = 18,
    NoVoice = 99,
};
static_assert(sizeof(VoicePlayType) == 0x4, "VoicePlayType enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DistrictSoundUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17969u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DistrictSoundUsage : ::System::Int32 {
    Default = 0,
    Room = 1,
    RoomPortal = 2,
    Transition = 3,
    NPCCrowd = 4,
    BGMEmotion = 5,
};
static_assert(sizeof(DistrictSoundUsage) == 0x4, "DistrictSoundUsage enum size mismatch");
} // namespace RPG::GameCore

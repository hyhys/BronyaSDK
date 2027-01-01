#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct SlotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77705u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SlotType : ::System::Int32 {
    Normal = 0,
    Badge = 1,
    MissionPhoto = 2,
    AvatarPhoto = 3,
    LightConePhoto = 4,
};
static_assert(sizeof(SlotType) == 0x4, "SlotType enum size mismatch");
} // namespace RPG::Client::TrainParty

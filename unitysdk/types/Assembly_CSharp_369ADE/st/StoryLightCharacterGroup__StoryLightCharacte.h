#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct StoryLightCharacterGroup__StoryLightCharacterGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50245u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StoryLightCharacterGroup__StoryLightCharacterGroupType : ::System::Int32 {
    CustomList = 0,
    CRPCamera0 = 1,
    CRPCamera1 = 2,
};
static_assert(sizeof(StoryLightCharacterGroup__StoryLightCharacterGroupType) == 0x4, "StoryLightCharacterGroup__StoryLightCharacterGroupType enum size mismatch");
} // namespace RPGTools::Timeline

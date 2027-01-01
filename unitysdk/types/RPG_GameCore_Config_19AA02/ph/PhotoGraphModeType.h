#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18284u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphModeType : ::System::Int32 {
    None = 0,
    CommonShotFirstPerson = 1,
    CommonShotThirdPerson = 2,
    Identify = 3,
    IdentifyUAV = 4,
    ShotUAV = 5,
    EntityTimeline = 6,
};
static_assert(sizeof(PhotoGraphModeType) == 0x4, "PhotoGraphModeType enum size mismatch");
} // namespace RPG::GameCore

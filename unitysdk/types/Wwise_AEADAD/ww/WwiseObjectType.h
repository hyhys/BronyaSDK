#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct WwiseObjectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46790u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WwiseObjectType : ::System::Int32 {
    None = 0,
    AuxBus = 1,
    Bus = 2,
    Event = 3,
    Folder = 4,
    PhysicalFolder = 5,
    Project = 6,
    Soundbank = 7,
    State = 8,
    StateGroup = 9,
    Switch = 10,
    SwitchGroup = 11,
    WorkUnit = 12,
    GameParameter = 13,
    Trigger = 14,
    AcousticTexture = 15,
};
static_assert(sizeof(WwiseObjectType) == 0x4, "WwiseObjectType enum size mismatch");

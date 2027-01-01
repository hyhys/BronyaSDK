#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FGIAPIJFCFN__TimelineControllerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63303u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FGIAPIJFCFN__TimelineControllerState : ::System::Int32 {
    Play = 0,
    Pause = 1,
    Stop = 2,
};
static_assert(sizeof(FGIAPIJFCFN__TimelineControllerState) == 0x4, "FGIAPIJFCFN__TimelineControllerState enum size mismatch");

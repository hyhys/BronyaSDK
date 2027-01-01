#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CaptureState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39203u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaptureState : ::System::Int32 {
    None = 0,
    Start = 1,
    Setup = 2,
    CopyRT = 3,
    RequestRT = 4,
    WaitRequest = 5,
    WaitRequest1 = 6,
    WaitRequest2 = 7,
};
static_assert(sizeof(CaptureState) == 0x4, "CaptureState enum size mismatch");
} // namespace RPG::CustomRP

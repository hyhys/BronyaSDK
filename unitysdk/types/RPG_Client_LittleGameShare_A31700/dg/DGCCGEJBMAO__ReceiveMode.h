#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DGCCGEJBMAO__ReceiveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38491u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DGCCGEJBMAO__ReceiveMode : ::System::Int32 {
    SingleFrameSnapshot = 0,
    FullFrameSnapShot = 1,
};
static_assert(sizeof(DGCCGEJBMAO__ReceiveMode) == 0x4, "DGCCGEJBMAO__ReceiveMode enum size mismatch");

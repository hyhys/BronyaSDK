#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct OtherSettings__FastRunSwitchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61778u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OtherSettings__FastRunSwitchMode : ::System::Int32 {
    ButtonSwitch = 0,
    ButtonStay = 1,
};
static_assert(sizeof(OtherSettings__FastRunSwitchMode) == 0x4, "OtherSettings__FastRunSwitchMode enum size mismatch");
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EGamepadTextInputLineMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40842u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EGamepadTextInputLineMode : ::System::Int32 {
    k_EGamepadTextInputLineModeSingleLine = 0,
    k_EGamepadTextInputLineModeMultipleLines = 1,
};
static_assert(sizeof(EGamepadTextInputLineMode) == 0x4, "EGamepadTextInputLineMode enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding

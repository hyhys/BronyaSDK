#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EGamepadTextInputMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EGamepadTextInputMode : ::System::Int32 {
    k_EGamepadTextInputModeNormal = 0,
    k_EGamepadTextInputModePassword = 1,
    k_EGamepadTextInputModeSubmit = 2,
};
static_assert(sizeof(EGamepadTextInputMode) == 0x4, "EGamepadTextInputMode enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVREye_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40802u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVREye : ::System::Int32 {
    Eye_Left = 0,
    Eye_Right = 1,
};
static_assert(sizeof(EVREye) == 0x4, "EVREye enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding

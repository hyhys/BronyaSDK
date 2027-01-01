#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EColorSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40804u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EColorSpace : ::System::Int32 {
    Auto = 0,
    Gamma = 1,
    Linear = 2,
};
static_assert(sizeof(EColorSpace) == 0x4, "EColorSpace enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EChaperoneConfigFile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40834u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EChaperoneConfigFile : ::System::Int32 {
    Live = 1,
    Temp = 2,
};
static_assert(sizeof(EChaperoneConfigFile) == 0x4, "EChaperoneConfigFile enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding

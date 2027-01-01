#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EChaperoneImportFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40835u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EChaperoneImportFlags : ::System::Int32 {
    EChaperoneImport_BoundsOnly = 1,
};
static_assert(sizeof(EChaperoneImportFlags) == 0x4, "EChaperoneImportFlags enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding

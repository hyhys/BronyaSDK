#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct VirtualCameraCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39274u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VirtualCameraCmd : ::System::Int32 {
    VCCmdBeforeTransparent = 0,
    VCCmdAfterTransparent = 1,
    VCCmdPostTransparent = 2,
    VCCmdCount = 3,
};
static_assert(sizeof(VirtualCameraCmd) == 0x4, "VirtualCameraCmd enum size mismatch");
} // namespace RPG::CustomRP

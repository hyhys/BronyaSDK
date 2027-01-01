#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct VCMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39276u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VCMask : ::System::Int32 {
    VC1 = 1,
    VC2 = 2,
    VC3 = 4,
    VC4 = 8,
    VCBackground = 128,
    VCMaskAll = 255,
};
static_assert(sizeof(VCMask) == 0x4, "VCMask enum size mismatch");
} // namespace RPG::CustomRP

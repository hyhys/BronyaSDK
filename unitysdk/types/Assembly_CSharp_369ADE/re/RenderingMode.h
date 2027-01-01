#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace VLB {
namespace offsets {
struct RenderingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50924u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderingMode : ::System::Int32 {
    MultiPass = 0,
    SinglePass = 1,
    GPUInstancing = 2,
};
static_assert(sizeof(RenderingMode) == 0x4, "RenderingMode enum size mismatch");
} // namespace VLB

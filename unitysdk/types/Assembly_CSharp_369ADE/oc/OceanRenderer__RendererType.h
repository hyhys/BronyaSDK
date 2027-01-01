#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace OceanSystem {
namespace offsets {
struct OceanRenderer__RendererType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OceanRenderer__RendererType : ::System::Int32 {
    AttachedToRenderer = 0,
    InfinitePlane = 1,
};
static_assert(sizeof(OceanRenderer__RendererType) == 0x4, "OceanRenderer__RendererType enum size mismatch");
} // namespace OceanSystem

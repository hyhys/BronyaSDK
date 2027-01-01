#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EzySlice {
namespace offsets {
struct SideOfPlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SideOfPlane : ::System::Int32 {
    UP = 0,
    DOWN = 1,
    ON = 2,
};
static_assert(sizeof(SideOfPlane) == 0x4, "SideOfPlane enum size mismatch");
} // namespace EzySlice

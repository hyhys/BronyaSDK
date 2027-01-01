#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ClipPlaneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClipPlaneType : ::System::Int32 {
    ClipPlane = 0,
    None = 1,
    GeometryShadow = 2,
};
static_assert(sizeof(ClipPlaneType) == 0x4, "ClipPlaneType enum size mismatch");
} // namespace RPG::CustomRP

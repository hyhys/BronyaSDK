#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct PivotLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46332u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PivotLocation : ::System::Int32 {
    Center = 0,
    FirstCorner = 1,
};
static_assert(sizeof(PivotLocation) == 0x4, "PivotLocation enum size mismatch");
} // namespace UnityEngine::ProBuilder

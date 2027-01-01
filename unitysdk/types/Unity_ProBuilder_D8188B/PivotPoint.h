#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct PivotPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PivotPoint : ::System::Int32 {
    Center = 0,
    IndividualOrigins = 1,
    ActiveElement = 2,
};
static_assert(sizeof(PivotPoint) == 0x4, "PivotPoint enum size mismatch");
} // namespace UnityEngine::ProBuilder

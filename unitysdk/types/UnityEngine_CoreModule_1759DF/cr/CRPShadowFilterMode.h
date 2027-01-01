#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPShadowFilterMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4890u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPShadowFilterMode : ::System::Int32 {
    PCF2x2 = 0,
    PCF3x3_Tent = 1,
    PCF5x5_Tent = 2,
    PCF7x7_Tent = 3,
    PCFNone = 4,
};
static_assert(sizeof(CRPShadowFilterMode) == 0x4, "CRPShadowFilterMode enum size mismatch");
} // namespace UnityEngine::Rendering

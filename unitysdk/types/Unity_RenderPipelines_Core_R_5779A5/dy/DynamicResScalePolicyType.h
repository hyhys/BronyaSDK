#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DynamicResScalePolicyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicResScalePolicyType : ::System::Int32 {
    ReturnsPercentage = 0,
    ReturnsMinMaxLerpFactor = 1,
};
static_assert(sizeof(DynamicResScalePolicyType) == 0x4, "DynamicResScalePolicyType enum size mismatch");
} // namespace UnityEngine::Rendering

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PcssSampleQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PcssSampleQuality : ::System::Int32 {
    High = 0,
    Medium = 1,
    Low = 2,
};
static_assert(sizeof(PcssSampleQuality) == 0x4, "PcssSampleQuality enum size mismatch");
} // namespace UnityEngine::Rendering

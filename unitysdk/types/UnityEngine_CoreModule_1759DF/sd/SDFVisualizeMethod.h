#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SDFVisualizeMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4260u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDFVisualizeMethod : ::System::Int32 {
    None = 0,
    Surface = 1,
    Volume = 2,
};
static_assert(sizeof(SDFVisualizeMethod) == 0x4, "SDFVisualizeMethod enum size mismatch");
} // namespace UnityEngine

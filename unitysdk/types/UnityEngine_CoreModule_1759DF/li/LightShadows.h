#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LightShadows_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightShadows : ::System::Int32 {
    None = 0,
    Hard = 1,
    Soft = 2,
};
static_assert(sizeof(LightShadows) == 0x4, "LightShadows enum size mismatch");
} // namespace UnityEngine

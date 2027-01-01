#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LightmapsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4179u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightmapsMode : ::System::Int32 {
    NonDirectional = 0,
    CombinedDirectional = 1,
};
static_assert(sizeof(LightmapsMode) == 0x4, "LightmapsMode enum size mismatch");
} // namespace UnityEngine

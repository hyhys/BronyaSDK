#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LODFadeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4189u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LODFadeMode : ::System::Int32 {
    None = 0,
    CrossFade = 1,
    SpeedTree = 2,
};
static_assert(sizeof(LODFadeMode) == 0x4, "LODFadeMode enum size mismatch");
} // namespace UnityEngine

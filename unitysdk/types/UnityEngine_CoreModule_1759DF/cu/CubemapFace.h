#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CubemapFace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4173u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CubemapFace : ::System::Int32 {
    Unknown = -1,
    PositiveX = 0,
    NegativeX = 1,
    PositiveY = 2,
    NegativeY = 3,
    PositiveZ = 4,
    NegativeZ = 5,
};
static_assert(sizeof(CubemapFace) == 0x4, "CubemapFace enum size mismatch");
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemSortMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemSortMode : ::System::Int32 {
    None = 0,
    Distance = 1,
    OldestInFront = 2,
    YoungestInFront = 3,
};
static_assert(sizeof(ParticleSystemSortMode) == 0x4, "ParticleSystemSortMode enum size mismatch");
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemOverlapAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemOverlapAction : ::System::Int32 {
    Ignore = 0,
    Kill = 1,
    Callback = 2,
};
static_assert(sizeof(ParticleSystemOverlapAction) == 0x4, "ParticleSystemOverlapAction enum size mismatch");
} // namespace UnityEngine

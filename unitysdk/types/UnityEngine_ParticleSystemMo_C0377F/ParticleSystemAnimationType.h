#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemAnimationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemAnimationType : ::System::Int32 {
    WholeSheet = 0,
    SingleRow = 1,
};
static_assert(sizeof(ParticleSystemAnimationType) == 0x4, "ParticleSystemAnimationType enum size mismatch");
} // namespace UnityEngine

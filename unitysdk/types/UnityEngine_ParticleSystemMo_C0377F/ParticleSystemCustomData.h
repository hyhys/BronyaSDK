#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5293u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemCustomData : ::System::Int32 {
    Custom1 = 0,
    Custom2 = 1,
};
static_assert(sizeof(ParticleSystemCustomData) == 0x4, "ParticleSystemCustomData enum size mismatch");
} // namespace UnityEngine

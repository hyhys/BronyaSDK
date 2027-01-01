#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ControlModeBeat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73994u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ControlModeBeat : ::System::Int32 {
    TransformGeneral = 0,
    MaterialSimple = 85,
    MaterialBlendTex = 86,
    ParticleEmit = 170,
};
static_assert(sizeof(ControlModeBeat) == 0x4, "ControlModeBeat enum size mismatch");
} // namespace RPG::Client

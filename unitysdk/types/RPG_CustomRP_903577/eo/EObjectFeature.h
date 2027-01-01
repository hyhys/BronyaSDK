#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct EObjectFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39237u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EObjectFeature : ::System::Int32 {
    None = 0,
    Player = 1,
    CastShadow = 2,
    IsStatic = 4,
    IsFrequencyMove = 8,
    OverridePosition = 16,
    ShadowProbe = 32,
    ManualSetLight = 64,
    EditorActor = 128,
};
static_assert(sizeof(EObjectFeature) == 0x4, "EObjectFeature enum size mismatch");
} // namespace RPG::CustomRP

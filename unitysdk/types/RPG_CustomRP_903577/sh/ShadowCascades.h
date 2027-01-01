#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ShadowCascades_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShadowCascades : ::System::Int32 {
    NoCascades = 0,
    TwoCascades = 1,
    FourCascades = 2,
};
static_assert(sizeof(ShadowCascades) == 0x4, "ShadowCascades enum size mismatch");
} // namespace RPG::CustomRP

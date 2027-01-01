#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PerObjectShadowResolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39134u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerObjectShadowResolution : ::System::Int32 {
    _256 = 256,
    _512 = 512,
};
static_assert(sizeof(PerObjectShadowResolution) == 0x4, "PerObjectShadowResolution enum size mismatch");
} // namespace RPG::CustomRP

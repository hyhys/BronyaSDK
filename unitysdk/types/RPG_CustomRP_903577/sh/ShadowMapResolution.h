#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ShadowMapResolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39129u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShadowMapResolution : ::System::Int32 {
    _256 = 256,
    _512 = 512,
    _1024 = 1024,
    _2048 = 2048,
    _4096 = 4096,
};
static_assert(sizeof(ShadowMapResolution) == 0x4, "ShadowMapResolution enum size mismatch");
} // namespace RPG::CustomRP

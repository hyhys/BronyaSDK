#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ShaderQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39126u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShaderQuality : ::System::Int32 {
    Low = 0,
    Medium = 1,
    High = 2,
};
static_assert(sizeof(ShaderQuality) == 0x4, "ShaderQuality enum size mismatch");
} // namespace RPG::CustomRP

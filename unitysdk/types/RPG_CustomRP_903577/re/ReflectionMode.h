#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ReflectionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionMode : ::System::Int32 {
    None = 0,
    Decal = 1,
    Blend = 2,
    Renderer = 3,
};
static_assert(sizeof(ReflectionMode) == 0x4, "ReflectionMode enum size mismatch");
} // namespace RPG::CustomRP

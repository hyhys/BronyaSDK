#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct EPlaneReflectionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39234u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EPlaneReflectionMode : ::System::Int32 {
    None = 0,
    Bound = 1,
    Blur = 2,
};
static_assert(sizeof(EPlaneReflectionMode) == 0x4, "EPlaneReflectionMode enum size mismatch");
} // namespace RPG::CustomRP

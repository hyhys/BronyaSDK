#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DefaultMatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39131u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DefaultMatType : ::System::Int32 {
    Unlit = 0,
    Particle = 1,
    UI = 2,
};
static_assert(sizeof(DefaultMatType) == 0x4, "DefaultMatType enum size mismatch");
} // namespace RPG::CustomRP

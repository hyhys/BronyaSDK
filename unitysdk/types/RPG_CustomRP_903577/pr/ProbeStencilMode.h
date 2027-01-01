#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ProbeStencilMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProbeStencilMode : ::System::Int32 {
    None = 0,
    AddStencil = 1,
    Rotation = 2,
};
static_assert(sizeof(ProbeStencilMode) == 0x4, "ProbeStencilMode enum size mismatch");
} // namespace RPG::CustomRP

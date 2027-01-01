#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ProbeBlendFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProbeBlendFlag : ::System::Int32 {
    BlendOneZero = 0,
    BlendOneOne = 1,
};
static_assert(sizeof(ProbeBlendFlag) == 0x4, "ProbeBlendFlag enum size mismatch");
} // namespace RPG::CustomRP

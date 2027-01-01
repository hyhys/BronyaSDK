#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DeformSourceMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74049u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeformSourceMode : ::System::Int32 {
    None = 0,
    QuadDeform = 1,
    LinearDeform = 2,
};
static_assert(sizeof(DeformSourceMode) == 0x4, "DeformSourceMode enum size mismatch");
} // namespace RPG::Client

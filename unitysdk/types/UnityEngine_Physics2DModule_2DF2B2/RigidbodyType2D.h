#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RigidbodyType2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RigidbodyType2D : ::System::Int32 {
    Dynamic = 0,
    Kinematic = 1,
    Static = 2,
};
static_assert(sizeof(RigidbodyType2D) == 0x4, "RigidbodyType2D enum size mismatch");
} // namespace UnityEngine

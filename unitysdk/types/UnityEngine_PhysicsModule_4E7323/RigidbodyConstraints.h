#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RigidbodyConstraints_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5317u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RigidbodyConstraints : ::System::Int32 {
    None = 0,
    FreezePositionX = 2,
    FreezePositionY = 4,
    FreezePositionZ = 8,
    FreezeRotationX = 16,
    FreezeRotationY = 32,
    FreezeRotationZ = 64,
    FreezePosition = 14,
    FreezeRotation = 112,
    FreezeAll = 126,
};
static_assert(sizeof(RigidbodyConstraints) == 0x4, "RigidbodyConstraints enum size mismatch");
} // namespace UnityEngine

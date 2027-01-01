#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RigidbodyConstraints2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5822u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RigidbodyConstraints2D : ::System::Int32 {
    None = 0,
    FreezePositionX = 1,
    FreezePositionY = 2,
    FreezeRotation = 4,
    FreezePosition = 3,
    FreezeAll = 7,
};
static_assert(sizeof(RigidbodyConstraints2D) == 0x4, "RigidbodyConstraints2D enum size mismatch");
} // namespace UnityEngine

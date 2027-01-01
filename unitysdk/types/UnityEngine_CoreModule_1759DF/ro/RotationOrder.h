#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RotationOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4408u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RotationOrder : ::System::Int32 {
    OrderXYZ = 0,
    OrderXZY = 1,
    OrderYZX = 2,
    OrderYXZ = 3,
    OrderZXY = 4,
    OrderZYX = 5,
};
static_assert(sizeof(RotationOrder) == 0x4, "RotationOrder enum size mismatch");
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityChan {
namespace offsets {
struct SpringColliderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49561u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpringColliderType : ::System::Int32 {
    Sphere = 0,
    Capsule = 1,
};
static_assert(sizeof(SpringColliderType) == 0x4, "SpringColliderType enum size mismatch");
} // namespace UnityChan

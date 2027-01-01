#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ColliderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59551u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColliderType : ::System::Int32 {
    Unknown = 0,
    Box = 1,
    Sphere = 2,
    Capsule = 3,
};
static_assert(sizeof(ColliderType) == 0x4, "ColliderType enum size mismatch");
} // namespace RPG::GameCore

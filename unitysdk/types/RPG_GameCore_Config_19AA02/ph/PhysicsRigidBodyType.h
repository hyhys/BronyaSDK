#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhysicsRigidBodyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhysicsRigidBodyType : ::System::Int32 {
    None = 0,
    Static = 1,
    Dynamic = 2,
    Kinematic = 3,
};
static_assert(sizeof(PhysicsRigidBodyType) == 0x4, "PhysicsRigidBodyType enum size mismatch");
} // namespace RPG::GameCore

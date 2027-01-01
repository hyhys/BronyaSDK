#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::SceneManagement {
namespace offsets {
struct LocalPhysicsMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4512u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LocalPhysicsMode : ::System::Int32 {
    None = 0,
    Physics2D = 1,
    Physics3D = 2,
};
static_assert(sizeof(LocalPhysicsMode) == 0x4, "LocalPhysicsMode enum size mismatch");
} // namespace UnityEngine::SceneManagement

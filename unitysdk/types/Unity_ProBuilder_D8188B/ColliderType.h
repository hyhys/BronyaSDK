#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ColliderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46294u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColliderType : ::System::Int32 {
    None = 0,
    BoxCollider = 1,
    MeshCollider = 2,
};
static_assert(sizeof(ColliderType) == 0x4, "ColliderType enum size mismatch");
} // namespace UnityEngine::ProBuilder

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAnimatorCullingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19487u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimAnimatorCullingMode : ::System::Int32 {
    AlwaysAnimate = 0,
    CullUpdateTransforms = 1,
    CullCompletely = 2,
};
static_assert(sizeof(FiveDimAnimatorCullingMode) == 0x4, "FiveDimAnimatorCullingMode enum size mismatch");
} // namespace RPG::GameCore

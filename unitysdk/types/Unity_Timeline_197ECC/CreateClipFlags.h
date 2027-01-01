#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct CreateClipFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CreateClipFlags : ::System::Int32 {
    None = 0,
    OnRoot = 1,
    OnNormal = 2,
    OnLayerChild = 4,
    All = 7,
};
static_assert(sizeof(CreateClipFlags) == 0x4, "CreateClipFlags enum size mismatch");
} // namespace UnityEngine::Timeline

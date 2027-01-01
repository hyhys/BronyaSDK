#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Image__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6753u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Image__Type : ::System::Int32 {
    Simple = 0,
    Sliced = 1,
    Tiled = 2,
    Filled = 3,
};
static_assert(sizeof(Image__Type) == 0x4, "Image__Type enum size mismatch");
} // namespace UnityEngine::UI

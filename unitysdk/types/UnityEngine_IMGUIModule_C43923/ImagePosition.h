#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ImagePosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ImagePosition : ::System::Int32 {
    ImageLeft = 0,
    ImageAbove = 1,
    ImageOnly = 2,
    TextOnly = 3,
};
static_assert(sizeof(ImagePosition) == 0x4, "ImagePosition enum size mismatch");
} // namespace UnityEngine

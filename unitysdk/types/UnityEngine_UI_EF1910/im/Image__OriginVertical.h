#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Image__OriginVertical_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6756u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Image__OriginVertical : ::System::Int32 {
    Bottom = 0,
    Top = 1,
};
static_assert(sizeof(Image__OriginVertical) == 0x4, "Image__OriginVertical enum size mismatch");
} // namespace UnityEngine::UI

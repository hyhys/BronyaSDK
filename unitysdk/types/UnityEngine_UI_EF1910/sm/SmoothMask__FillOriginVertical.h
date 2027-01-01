#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask__FillOriginVertical_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6876u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMask__FillOriginVertical : ::System::Int32 {
    Bottom = 0,
    Top = 1,
};
static_assert(sizeof(SmoothMask__FillOriginVertical) == 0x4, "SmoothMask__FillOriginVertical enum size mismatch");
} // namespace UnityEngine::UI

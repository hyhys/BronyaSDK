#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask__FillOriginRadial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6877u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMask__FillOriginRadial : ::System::Int32 {
    Bottom = 0,
    Left = 1,
    Top = 2,
    Right = 3,
};
static_assert(sizeof(SmoothMask__FillOriginRadial) == 0x4, "SmoothMask__FillOriginRadial enum size mismatch");
} // namespace UnityEngine::UI

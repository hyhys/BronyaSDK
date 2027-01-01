#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct RectMask2D__SoftType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RectMask2D__SoftType : ::System::Int32 {
    All = 0,
    Top = 1,
    Bottom = 2,
    Left = 3,
    Right = 4,
};
static_assert(sizeof(RectMask2D__SoftType) == 0x4, "RectMask2D__SoftType enum size mismatch");
} // namespace UnityEngine::UI

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RectTransform__Edge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4405u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RectTransform__Edge : ::System::Int32 {
    Left = 0,
    Right = 1,
    Top = 2,
    Bottom = 3,
};
static_assert(sizeof(RectTransform__Edge) == 0x4, "RectTransform__Edge enum size mismatch");
} // namespace UnityEngine

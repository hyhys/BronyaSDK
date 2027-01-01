#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask__FillOriginHorizontal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMask__FillOriginHorizontal : ::System::Int32 {
    Left = 0,
    Right = 1,
};
static_assert(sizeof(SmoothMask__FillOriginHorizontal) == 0x4, "SmoothMask__FillOriginHorizontal enum size mismatch");
} // namespace UnityEngine::UI

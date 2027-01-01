#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct LengthUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6018u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LengthUnit : ::System::Int32 {
    Pixel = 0,
    Percent = 1,
};
static_assert(sizeof(LengthUnit) == 0x4, "LengthUnit enum size mismatch");
} // namespace UnityEngine::UIElements

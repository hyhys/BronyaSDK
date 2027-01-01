#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct StyleKeyword_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6027u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StyleKeyword : ::System::Int32 {
    Undefined = 0,
    Null = 1,
    Auto = 2,
    None = 3,
    Initial = 4,
};
static_assert(sizeof(StyleKeyword) == 0x4, "StyleKeyword enum size mismatch");
} // namespace UnityEngine::UIElements

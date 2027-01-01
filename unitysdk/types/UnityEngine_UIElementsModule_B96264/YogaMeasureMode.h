#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Yoga {
namespace offsets {
struct YogaMeasureMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class YogaMeasureMode : ::System::Int32 {
    Undefined = 0,
    Exactly = 1,
    AtMost = 2,
};
static_assert(sizeof(YogaMeasureMode) == 0x4, "YogaMeasureMode enum size mismatch");
} // namespace UnityEngine::Yoga

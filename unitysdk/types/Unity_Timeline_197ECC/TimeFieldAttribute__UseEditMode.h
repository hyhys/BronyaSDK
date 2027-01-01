#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TimeFieldAttribute__UseEditMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40452u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeFieldAttribute__UseEditMode : ::System::Int32 {
    None = 0,
    ApplyEditMode = 1,
};
static_assert(sizeof(TimeFieldAttribute__UseEditMode) == 0x4, "TimeFieldAttribute__UseEditMode enum size mismatch");
} // namespace UnityEngine::Timeline

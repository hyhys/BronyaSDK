#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct DispatchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DispatchMode : ::System::Int32 {
    Default = 1,
    Queued = 1,
    Immediate = 2,
};
static_assert(sizeof(DispatchMode) == 0x4, "DispatchMode enum size mismatch");
} // namespace UnityEngine::UIElements

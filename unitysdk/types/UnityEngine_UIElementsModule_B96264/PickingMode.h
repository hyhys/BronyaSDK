#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct PickingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PickingMode : ::System::Int32 {
    Position = 0,
    Ignore = 1,
};
static_assert(sizeof(PickingMode) == 0x4, "PickingMode enum size mismatch");
} // namespace UnityEngine::UIElements

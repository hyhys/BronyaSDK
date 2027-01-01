#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ScrollRect__MovementType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScrollRect__MovementType : ::System::Int32 {
    Unrestricted = 0,
    Elastic = 1,
    Clamped = 2,
};
static_assert(sizeof(ScrollRect__MovementType) == 0x4, "ScrollRect__MovementType enum size mismatch");
} // namespace UnityEngine::UI

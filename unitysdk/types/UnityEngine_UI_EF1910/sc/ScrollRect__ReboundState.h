#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ScrollRect__ReboundState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScrollRect__ReboundState : ::System::Int32 {
    Prepare = 0,
    WaitTrigger = 1,
};
static_assert(sizeof(ScrollRect__ReboundState) == 0x4, "ScrollRect__ReboundState enum size mismatch");
} // namespace UnityEngine::UI

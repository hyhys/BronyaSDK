#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugActionRepeatMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugActionRepeatMode : ::System::Int32 {
    Never = 0,
    Delay = 1,
};
static_assert(sizeof(DebugActionRepeatMode) == 0x4, "DebugActionRepeatMode enum size mismatch");
} // namespace UnityEngine::Rendering

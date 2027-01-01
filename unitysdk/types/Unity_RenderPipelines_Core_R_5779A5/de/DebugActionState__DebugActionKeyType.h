#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugActionState__DebugActionKeyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37206u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugActionState__DebugActionKeyType : ::System::Int32 {
    Button = 0,
    Axis = 1,
    Key = 2,
};
static_assert(sizeof(DebugActionState__DebugActionKeyType) == 0x4, "DebugActionState__DebugActionKeyType enum size mismatch");
} // namespace UnityEngine::Rendering

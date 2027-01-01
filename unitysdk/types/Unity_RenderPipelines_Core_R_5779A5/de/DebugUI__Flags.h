#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__Flags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37231u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugUI__Flags : ::System::Int32 {
    None = 0,
    EditorOnly = 2,
    RuntimeOnly = 4,
    EditorForceUpdate = 8,
};
static_assert(sizeof(DebugUI__Flags) == 0x4, "DebugUI__Flags enum size mismatch");
} // namespace UnityEngine::Rendering

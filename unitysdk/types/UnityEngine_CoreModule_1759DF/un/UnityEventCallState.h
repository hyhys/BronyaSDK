#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Events {
namespace offsets {
struct UnityEventCallState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4486u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityEventCallState : ::System::Int32 {
    Off = 0,
    EditorAndRuntime = 1,
    RuntimeOnly = 2,
};
static_assert(sizeof(UnityEventCallState) == 0x4, "UnityEventCallState enum size mismatch");
} // namespace UnityEngine::Events

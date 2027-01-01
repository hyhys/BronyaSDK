#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXMissingScenePolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpRTXMissingScenePolicy : ::System::Int32 {
    SkipDispatch = 0,
    BindEmptyScene = 1,
};
static_assert(sizeof(SimpRTXMissingScenePolicy) == 0x4, "SimpRTXMissingScenePolicy enum size mismatch");
} // namespace UnityEngine::Rendering

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXSceneUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpRTXSceneUpdateMode : ::System::Int32 {
    Automatic = 0,
    Manual = 1,
};
static_assert(sizeof(SimpRTXSceneUpdateMode) == 0x4, "SimpRTXSceneUpdateMode enum size mismatch");
} // namespace UnityEngine::Rendering

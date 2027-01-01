#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXInstanceUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpRTXInstanceUpdateMode : ::System::Int32 {
    Dynamic = 0,
    Static = 1,
};
static_assert(sizeof(SimpRTXInstanceUpdateMode) == 0x4, "SimpRTXInstanceUpdateMode enum size mismatch");
} // namespace UnityEngine::Rendering

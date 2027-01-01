#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct EDebugRT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDebugRT : ::System::Int32 {
    None = 0,
    MainLight = 1,
    AddLight = 2,
    CustomGBuffer = 3,
    DebugRT = 4,
    Num = 5,
};
static_assert(sizeof(EDebugRT) == 0x4, "EDebugRT enum size mismatch");
} // namespace UnityEngine::Rendering

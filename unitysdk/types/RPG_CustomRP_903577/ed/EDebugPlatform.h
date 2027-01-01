#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct EDebugPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39113u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDebugPlatform : ::System::Int32 {
    EDebugPC = 0,
    EDebugIOS = 1,
    EDebugAndroid = 2,
    EDebugPS5 = 3,
    EDebugPS4 = 4,
};
static_assert(sizeof(EDebugPlatform) == 0x4, "EDebugPlatform enum size mismatch");
} // namespace UnityEngine::Rendering

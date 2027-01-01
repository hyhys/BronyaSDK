#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct EDebugOCFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39112u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDebugOCFlag : ::System::Int32 {
    None = 0,
    Atlas = 1,
    MipCopy = 2,
};
static_assert(sizeof(EDebugOCFlag) == 0x4, "EDebugOCFlag enum size mismatch");
} // namespace UnityEngine::Rendering

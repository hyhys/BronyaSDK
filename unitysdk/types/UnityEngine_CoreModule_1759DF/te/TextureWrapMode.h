#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TextureWrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4170u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextureWrapMode : ::System::Int32 {
    Repeat = 0,
    Clamp = 1,
    Mirror = 2,
    MirrorOnce = 3,
};
static_assert(sizeof(TextureWrapMode) == 0x4, "TextureWrapMode enum size mismatch");
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpriteRenderDataMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4418u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpriteRenderDataMode : ::System::Int32 {
    SpriteRenderDataModeAutoDetect = 0,
    SpriteRenderDataModeAtlas = 1,
    SpriteRenderDataModeNotAtlas = 2,
};
static_assert(sizeof(SpriteRenderDataMode) == 0x4, "SpriteRenderDataMode enum size mismatch");
} // namespace UnityEngine

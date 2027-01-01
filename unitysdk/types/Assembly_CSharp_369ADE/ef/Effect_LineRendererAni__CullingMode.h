#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererAni__CullingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73691u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_LineRendererAni__CullingMode : ::System::Int32 {
    Pause = 0,
    AlwaysUpdate = 1,
    OnlyFirstUpdate = 2,
};
static_assert(sizeof(Effect_LineRendererAni__CullingMode) == 0x4, "Effect_LineRendererAni__CullingMode enum size mismatch");
} // namespace RPG::Client

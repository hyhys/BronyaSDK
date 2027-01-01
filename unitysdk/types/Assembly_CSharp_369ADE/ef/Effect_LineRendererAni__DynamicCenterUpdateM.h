#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererAni__DynamicCenterUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_LineRendererAni__DynamicCenterUpdateMode : ::System::Int32 {
    AlwaysUpdate = 0,
    OnlyFirstUpdate = 1,
};
static_assert(sizeof(Effect_LineRendererAni__DynamicCenterUpdateMode) == 0x4, "Effect_LineRendererAni__DynamicCenterUpdateMode enum size mismatch");
} // namespace RPG::Client

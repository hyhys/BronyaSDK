#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct LightEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4707u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightEvent : ::System::Int32 {
    BeforeShadowMap = 0,
    AfterShadowMap = 1,
    BeforeScreenspaceMask = 2,
    AfterScreenspaceMask = 3,
    BeforeShadowMapPass = 4,
    AfterShadowMapPass = 5,
};
static_assert(sizeof(LightEvent) == 0x4, "LightEvent enum size mismatch");
} // namespace UnityEngine::Rendering

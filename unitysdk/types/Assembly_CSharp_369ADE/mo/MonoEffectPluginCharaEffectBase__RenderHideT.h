#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaEffectBase__RenderHideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginCharaEffectBase__RenderHideType : ::System::Int32 {
    OriginState = 0,
    HideState = 1,
    ShowState = 2,
    DontReset = 3,
};
static_assert(sizeof(MonoEffectPluginCharaEffectBase__RenderHideType) == 0x4, "MonoEffectPluginCharaEffectBase__RenderHideType enum size mismatch");
} // namespace RPG::Client

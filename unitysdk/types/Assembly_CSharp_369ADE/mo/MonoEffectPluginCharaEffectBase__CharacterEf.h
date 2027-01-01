#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaEffectBase__CharacterEffectEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginCharaEffectBase__CharacterEffectEnableReason : ::System::Int32 {
    Default = 0,
    MonoEffectVisible = 1,
    Mute = 2,
    Task = 3,
    FunctionalMatValid = 4,
    m_Count = 5,
};
static_assert(sizeof(MonoEffectPluginCharaEffectBase__CharacterEffectEnableReason) == 0x4, "MonoEffectPluginCharaEffectBase__CharacterEffectEnableReason enum size mismatch");
} // namespace RPG::Client

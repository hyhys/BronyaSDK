#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EffectPluginManagerMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectPluginManagerMode : ::System::Int32 {
    InGame = 0,
    Editor = 1,
};
static_assert(sizeof(EffectPluginManagerMode) == 0x4, "EffectPluginManagerMode enum size mismatch");
} // namespace RPG::Client

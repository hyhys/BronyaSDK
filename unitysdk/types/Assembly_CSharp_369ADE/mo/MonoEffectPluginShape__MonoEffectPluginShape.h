#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginShape__MonoEffectPluginShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginShape__MonoEffectPluginShapeType : ::System::Int32 {
    Mesh = 0,
    Box = 1,
};
static_assert(sizeof(MonoEffectPluginShape__MonoEffectPluginShapeType) == 0x4, "MonoEffectPluginShape__MonoEffectPluginShapeType enum size mismatch");
} // namespace RPG::Client

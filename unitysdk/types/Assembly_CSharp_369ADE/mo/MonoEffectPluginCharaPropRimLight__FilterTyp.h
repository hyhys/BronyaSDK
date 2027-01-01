#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropRimLight__FilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73150u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginCharaPropRimLight__FilterType : ::System::Int32 {
    None = 0,
    Body = 1,
    Face = 2,
    Hair = 4,
    Others = 8,
};
static_assert(sizeof(MonoEffectPluginCharaPropRimLight__FilterType) == 0x4, "MonoEffectPluginCharaPropRimLight__FilterType enum size mismatch");
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonoEffectLodTemplateName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10794u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectLodTemplateName : ::System::Int32 {
    WithoutLod = 0,
    MonoEffect_Test = 1,
    MonoEffect_Default = 2,
};
static_assert(sizeof(MonoEffectLodTemplateName) == 0x4, "MonoEffectLodTemplateName enum size mismatch");
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropLodTemplateName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropLodTemplateName : ::System::Int32 {
    WithoutLod = 0,
    Prop_Test = 1,
    Prop_Default = 2,
    Prop_Huge = 3,
    Prop_80 = 4,
    Prop_60 = 5,
    Prop_Global = 6,
};
static_assert(sizeof(PropLodTemplateName) == 0x4, "PropLodTemplateName enum size mismatch");
} // namespace RPG::GameCore

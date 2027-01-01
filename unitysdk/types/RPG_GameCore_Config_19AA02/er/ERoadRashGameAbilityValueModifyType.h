#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ERoadRashGameAbilityValueModifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10627u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ERoadRashGameAbilityValueModifyType : ::System::Int32 {
    None = 0,
    Add = 1,
    Multi = 2,
    Override = 3,
};
static_assert(sizeof(ERoadRashGameAbilityValueModifyType) == 0x4, "ERoadRashGameAbilityValueModifyType enum size mismatch");
} // namespace RPG::Client

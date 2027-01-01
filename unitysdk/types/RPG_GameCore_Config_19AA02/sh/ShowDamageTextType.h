#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShowDamageTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25892u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShowDamageTextType : ::System::Int32 {
    DamageDown = 0,
    DamageUp = 1,
};
static_assert(sizeof(ShowDamageTextType) == 0x4, "ShowDamageTextType enum size mismatch");
} // namespace RPG::GameCore

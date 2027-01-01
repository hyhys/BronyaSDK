#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationTimeTotalDamageToastType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationTimeTotalDamageToastType : ::System::Int32 {
    None = 0,
    Default = 1,
    Nihilux = 2,
    NihiluxSkin = 3,
    Gluttony = 4,
};
static_assert(sizeof(ElationTimeTotalDamageToastType) == 0x4, "ElationTimeTotalDamageToastType enum size mismatch");
} // namespace RPG::GameCore

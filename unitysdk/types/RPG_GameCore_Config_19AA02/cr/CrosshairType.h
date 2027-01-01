#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CrosshairType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CrosshairType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    Cyrene = 2,
    SilverWolf999 = 3,
    Gluttony = 4,
    HimekoNova = 5,
};
static_assert(sizeof(CrosshairType) == 0x4, "CrosshairType enum size mismatch");
} // namespace RPG::GameCore

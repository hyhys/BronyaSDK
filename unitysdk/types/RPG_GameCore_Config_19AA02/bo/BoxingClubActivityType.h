#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubActivityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoxingClubActivityType : ::System::Int32 {
    Unknow = 0,
    First = 1,
    Second = 2,
};
static_assert(sizeof(BoxingClubActivityType) == 0x4, "BoxingClubActivityType enum size mismatch");
} // namespace RPG::GameCore

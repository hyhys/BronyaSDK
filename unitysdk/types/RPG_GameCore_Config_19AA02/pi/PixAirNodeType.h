#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12542u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirNodeType : ::System::Int32 {
    None = 0,
    Select = 1,
    Battle = 2,
    FinalBattle = 3,
};
static_assert(sizeof(PixAirNodeType) == 0x4, "PixAirNodeType enum size mismatch");
} // namespace RPG::GameCore

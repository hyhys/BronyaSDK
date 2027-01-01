#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShieldValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShieldValueType : ::System::Int32 {
    Self = 0,
    Team = 1,
    Total = 2,
};
static_assert(sizeof(ShieldValueType) == 0x4, "ShieldValueType enum size mismatch");
} // namespace RPG::GameCore

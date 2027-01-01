#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HeliobusTendencyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeliobusTendencyType : ::System::Int32 {
    Unknown = 0,
    Tendency1 = 1,
    Tendency2 = 2,
    Tendency3 = 3,
    Tendency4 = 4,
};
static_assert(sizeof(HeliobusTendencyType) == 0x4, "HeliobusTendencyType enum size mismatch");
} // namespace RPG::GameCore

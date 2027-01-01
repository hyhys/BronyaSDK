#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierInterrupt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18992u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierInterrupt : ::System::Int32 {
    Unknow = 0,
    None = 2,
    Negative = 4,
    Positive = 8,
};
static_assert(sizeof(ModifierInterrupt) == 0x4, "ModifierInterrupt enum size mismatch");
} // namespace RPG::GameCore

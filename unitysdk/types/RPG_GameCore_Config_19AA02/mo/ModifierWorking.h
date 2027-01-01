#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierWorking_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19006u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierWorking : ::System::Int32 {
    Unknow = 0,
    OwnerTurn = 1,
    AnyOneTurn = 2,
};
static_assert(sizeof(ModifierWorking) == 0x4, "ModifierWorking enum size mismatch");
} // namespace RPG::GameCore

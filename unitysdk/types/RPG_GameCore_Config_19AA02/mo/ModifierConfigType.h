#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierConfigType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierConfigType : ::System::Int32 {
    ModifierNone = 0,
    ModifierTrainParty = 1,
};
static_assert(sizeof(ModifierConfigType) == 0x4, "ModifierConfigType enum size mismatch");
} // namespace RPG::GameCore

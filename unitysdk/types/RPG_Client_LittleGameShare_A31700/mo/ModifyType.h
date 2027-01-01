#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct ModifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifyType : ::System::Int32 {
    Add = 1,
    Max = 2,
    Set = 3,
};
static_assert(sizeof(ModifyType) == 0x4, "ModifyType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore

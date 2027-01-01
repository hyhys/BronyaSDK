#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEquipType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveEquipType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Pet = 2,
};
static_assert(sizeof(IdleLiveEquipType) == 0x4, "IdleLiveEquipType enum size mismatch");
} // namespace RPG::GameCore

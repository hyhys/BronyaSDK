#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SaveCharacterStateMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25781u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SaveCharacterStateMask : ::System::UInt32 {
    None = 0u,
    All = 4294967295u,
    HP = 1u,
    SP = 2u,
    Stance = 4u,
    BP = 8u,
    Status = 16u,
};
static_assert(sizeof(SaveCharacterStateMask) == 0x4, "SaveCharacterStateMask enum size mismatch");
} // namespace RPG::GameCore
